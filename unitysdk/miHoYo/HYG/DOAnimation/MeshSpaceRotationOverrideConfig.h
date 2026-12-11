#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_MESHSPACEROTATIONOVERRIDECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB770220)
#define MIHOYO_HYG_DOANIMATION_MESHSPACEROTATIONOVERRIDECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB770340)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int MeshSpaceRotationOverrideConfig_TypeDefinitionIndex = 8697;

	class MeshSpaceRotationOverrideConfig : public ::System::Object
	{
	public:
		::UnityEngine::HumanBodyBones humanBone; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* boneName; // 0x18
		::System::Single weight; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACEROTATIONOVERRIDECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACEROTATIONOVERRIDECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

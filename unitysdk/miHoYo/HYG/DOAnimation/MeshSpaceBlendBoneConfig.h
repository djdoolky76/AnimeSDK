#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_MESHSPACEBLENDBONECONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x98554D0)
#define MIHOYO_HYG_DOANIMATION_MESHSPACEBLENDBONECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9855530)
#define MIHOYO_HYG_DOANIMATION_MESHSPACEBLENDBONECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x98554C0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int MeshSpaceBlendBoneConfig_TypeDefinitionIndex = 21846;

	class MeshSpaceBlendBoneConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::MaskOption maskOption; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::String*>* boneNames; // 0x18
		::Il2CppArray<::System::Single>* weights; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACEBLENDBONECONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACEBLENDBONECONFIG_GET_NAME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_MESHSPACEBLENDBONECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

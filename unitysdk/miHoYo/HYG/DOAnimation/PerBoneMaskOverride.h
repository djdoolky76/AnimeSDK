#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_PERBONEMASKOVERRIDE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D8B9B0)
#define MIHOYO_HYG_DOANIMATION_PERBONEMASKOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0x8D8BAE0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int PerBoneMaskOverride_TypeDefinitionIndex = 21235;

	class PerBoneMaskOverride : public ::System::Object
	{
	public:
		::System::Boolean useHumanBone; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::HumanBodyBones humanBone; // 0x14
		::System::String* bonePath; // 0x18
		::System::Single weight; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_PERBONEMASKOVERRIDE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_PERBONEMASKOVERRIDE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

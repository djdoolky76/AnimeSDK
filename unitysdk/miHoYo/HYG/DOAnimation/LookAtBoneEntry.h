#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/LookAtRotationMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_LOOKATBONEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE851A0)
#define MIHOYO_HYG_DOANIMATION_LOOKATBONEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xCE85190)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int LookAtBoneEntry_TypeDefinitionIndex = 16546;

	class LookAtBoneEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::DOAnimation::LookAtRotationMode rotationMode; // 0x10
		::System::Single weight; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATBONEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_LOOKATBONEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

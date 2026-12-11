#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAConfigTagOrder.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOACONFIGCOMMONTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4922A0)
#define MIHOYO_HYG_DOANIMATION_DOACONFIGCOMMONTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xB492290)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAConfigCommonTag_TypeDefinitionIndex = 7542;

	class DOAConfigCommonTag : public ::System::Object
	{
	public:
		::System::String* tagVal; // 0x10
		::System::String* label; // 0x18
		::miHoYo::HYG::DOAnimation::DOAConfigTagOrder order; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGCOMMONTAG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOACONFIGCOMMONTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

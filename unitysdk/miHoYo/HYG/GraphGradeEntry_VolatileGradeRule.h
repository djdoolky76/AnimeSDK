#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EGradeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG { class SettingsConditionBool; }

#define MIHOYO_HYG_GRAPHGRADEENTRY_VOLATILEGRADERULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD07CAC0)
#define MIHOYO_HYG_GRAPHGRADEENTRY_VOLATILEGRADERULE__CTOR_OFFSET UNITYSDK_OFFSET(0xD07CBF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GraphGradeEntry_VolatileGradeRule_TypeDefinitionIndex = 17103;

	class GraphGradeEntry_VolatileGradeRule : public ::System::Object
	{
	public:
		::System::String* Desc; // 0x10
		::miHoYo::HYG::EGradeEnum level; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::SettingsConditionBool* Condition; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_VOLATILEGRADERULE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRAPHGRADEENTRY_VOLATILEGRADERULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

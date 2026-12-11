#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ParentValueMatcher.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }

#define MIHOYO_HYG_PARENTSWITCHONMATCHER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8563810)
#define MIHOYO_HYG_PARENTSWITCHONMATCHER_MATCH_OFFSET UNITYSDK_OFFSET(0x85636B0)
#define MIHOYO_HYG_PARENTSWITCHONMATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x85638C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParentSwitchOnMatcher_TypeDefinitionIndex = 6;

	class ParentSwitchOnMatcher : public ::miHoYo::HYG::ParentValueMatcher
	{
	public:
		::System::Boolean expectedOn; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARENTSWITCHONMATCHER__CTOR_OFFSET))(this);
		}

		::System::Boolean Match(::System::Object* F16C8894A4F6894B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARENTSWITCHONMATCHER_MATCH_OFFSET))(this, F16C8894A4F6894B);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PARENTSWITCHONMATCHER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

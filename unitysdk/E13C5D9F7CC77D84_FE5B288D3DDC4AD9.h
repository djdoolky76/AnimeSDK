#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcAvailabilityChangeNotify; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define E13C5D9F7CC77D84_FE5B288D3DDC4AD9_A0AAE1F9B6CD7D60_OFFSET UNITYSDK_OFFSET(0xAF22BB0)
#define E13C5D9F7CC77D84_FE5B288D3DDC4AD9__CTOR_OFFSET UNITYSDK_OFFSET(0xAF1C600)

inline static constexpr unsigned int E13C5D9F7CC77D84_FE5B288D3DDC4AD9_TypeDefinitionIndex = 729;

class E13C5D9F7CC77D84_FE5B288D3DDC4AD9 : public ::System::Object
{
public:
	::Proto::NpcAvailabilityChangeNotify* E05ADB366E3A07DE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E13C5D9F7CC77D84_FE5B288D3DDC4AD9__CTOR_OFFSET))(this);
	}

	::System::Boolean A0AAE1F9B6CD7D60(::miHoYo::HYG::Entities::NPCLogicData* EFF1A49B2A0B062F)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + E13C5D9F7CC77D84_FE5B288D3DDC4AD9_A0AAE1F9B6CD7D60_OFFSET))(this, EFF1A49B2A0B062F);
	}
};

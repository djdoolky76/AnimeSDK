#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

#define B85D02ECCE917C0E_B703BA3DC5BF7067_OFFSET UNITYSDK_OFFSET(0x74BB8E0)
#define B85D02ECCE917C0E_F792E4054B742836_OFFSET UNITYSDK_OFFSET(0x74BB8C0)
#define B85D02ECCE917C0E_FB0B1B1FC68E0A66_OFFSET UNITYSDK_OFFSET(0x74BB8D0)
#define B85D02ECCE917C0E__CTOR_OFFSET UNITYSDK_OFFSET(0x74BB990)

inline static constexpr unsigned int B85D02ECCE917C0E_TypeDefinitionIndex = 37724;

class B85D02ECCE917C0E : public ::miHoYo::HYG::GlobalManager
{
public:
	::Proto::LanguageType BF7DFAC25D460F66; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B85D02ECCE917C0E__CTOR_OFFSET))(this);
	}

	::Proto::LanguageType F792E4054B742836()
	{
		return ((::Proto::LanguageType(*)(::PVOID))((::PBYTE)hIl2Cpp + B85D02ECCE917C0E_F792E4054B742836_OFFSET))(this);
	}

	::System::Void FB0B1B1FC68E0A66(::Proto::LanguageType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LanguageType))((::PBYTE)hIl2Cpp + B85D02ECCE917C0E_FB0B1B1FC68E0A66_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B703BA3DC5BF7067()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B85D02ECCE917C0E_B703BA3DC5BF7067_OFFSET))(this);
	}
};

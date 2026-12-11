#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FriendTipsInfoBase.h"

namespace System { class String; }

#define MIHOYO_HYG_PASSERBYREADSIGNALMAXTTIPSINFO_GETTIPS_OFFSET UNITYSDK_OFFSET(0xA3741D0)
#define MIHOYO_HYG_PASSERBYREADSIGNALMAXTTIPSINFO_GET_ISJUMPUI_OFFSET UNITYSDK_OFFSET(0xA3741C0)
#define MIHOYO_HYG_PASSERBYREADSIGNALMAXTTIPSINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA374380)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PasserByReadSignalMaxTtipsInfo_TypeDefinitionIndex = 24656;

	class PasserByReadSignalMaxTtipsInfo : public ::miHoYo::HYG::FriendTipsInfoBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PASSERBYREADSIGNALMAXTTIPSINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean get_isJumpUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PASSERBYREADSIGNALMAXTTIPSINFO_GET_ISJUMPUI_OFFSET))(this);
		}

		::System::String* GetTips()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PASSERBYREADSIGNALMAXTTIPSINFO_GETTIPS_OFFSET))(this);
		}
	};
}

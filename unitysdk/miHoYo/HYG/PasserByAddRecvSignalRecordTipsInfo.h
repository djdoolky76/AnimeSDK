#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FriendTipsInfoBase.h"

namespace System { class String; }

#define MIHOYO_HYG_PASSERBYADDRECVSIGNALRECORDTIPSINFO_GETTIPS_OFFSET UNITYSDK_OFFSET(0x9A941C0)
#define MIHOYO_HYG_PASSERBYADDRECVSIGNALRECORDTIPSINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9A941B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PasserByAddRecvSignalRecordTipsInfo_TypeDefinitionIndex = 2200;

	class PasserByAddRecvSignalRecordTipsInfo : public ::miHoYo::HYG::FriendTipsInfoBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PASSERBYADDRECVSIGNALRECORDTIPSINFO__CTOR_OFFSET))(this);
		}

		::System::String* GetTips()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PASSERBYADDRECVSIGNALRECORDTIPSINFO_GETTIPS_OFFSET))(this);
		}
	};
}

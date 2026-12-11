#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/FriendTipsInfoBase.h"

namespace System { class String; }

#define MIHOYO_HYG_ADDPASSERBYTTIPSINFO_GETTIPS_OFFSET UNITYSDK_OFFSET(0xCBA3C50)
#define MIHOYO_HYG_ADDPASSERBYTTIPSINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA3D30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AddPasserByTtipsInfo_TypeDefinitionIndex = 15520;

	class AddPasserByTtipsInfo : public ::miHoYo::HYG::FriendTipsInfoBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDPASSERBYTTIPSINFO__CTOR_OFFSET))(this);
		}

		::System::String* GetTips()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDPASSERBYTTIPSINFO_GETTIPS_OFFSET))(this);
		}
	};
}

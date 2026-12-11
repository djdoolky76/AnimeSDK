#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tutorial/GuideOpenPhoneShowType.h"
#include "unitysdk/miHoYo/HYG/FunctionEntranceType.h"

#define MIHOYO_HYG_TUTORIAL_OPENPHONEPAGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC3F00)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int OpenPhonePageNotify_TypeDefinitionIndex = 10232;

	class OpenPhonePageNotify : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tutorial::GuideOpenPhoneShowType guideOpenPhoneShowType; // 0x10
		::miHoYo::HYG::FunctionEntranceType entranceId; // 0x14

		::System::Void _ctor(::miHoYo::HYG::FunctionEntranceType BF6C979E424D6ECE, ::miHoYo::HYG::Tutorial::GuideOpenPhoneShowType BBACCBAD8E22A4D9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FunctionEntranceType, ::miHoYo::HYG::Tutorial::GuideOpenPhoneShowType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_OPENPHONEPAGENOTIFY__CTOR_OFFSET))(this, BF6C979E424D6ECE, BBACCBAD8E22A4D9);
		}
	};
}

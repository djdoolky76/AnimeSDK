#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B3A31D5198D183A5.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define AF30B4C87FBFBEC1_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xBDBF760)
#define AF30B4C87FBFBEC1_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xBDBFD60)
#define AF30B4C87FBFBEC1_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xBDBF450)
#define AF30B4C87FBFBEC1_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xBDBF8A0)
#define AF30B4C87FBFBEC1_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBDBF550)
#define AF30B4C87FBFBEC1_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xBDBF780)
#define AF30B4C87FBFBEC1_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xBDBF540)
#define AF30B4C87FBFBEC1_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xBDBF770)
#define AF30B4C87FBFBEC1__CTOR_OFFSET UNITYSDK_OFFSET(0xBDBF440)

inline static constexpr unsigned int AF30B4C87FBFBEC1_TypeDefinitionIndex = 10830;

class AF30B4C87FBFBEC1 : public ::B3A31D5198D183A5
{
public:
	::UnityEngine::Bounds EAD5FB8719183AB6; // 0xA0
	::System::UInt32 AA0A69DD1F1531CE; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF30B4C87FBFBEC1__CTOR_OFFSET))(this);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AF30B4C87FBFBEC1_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AF30B4C87FBFBEC1_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF30B4C87FBFBEC1_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF30B4C87FBFBEC1_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF30B4C87FBFBEC1_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AF30B4C87FBFBEC1_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF30B4C87FBFBEC1_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + AF30B4C87FBFBEC1_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class CPPHLFGFKNH;
namespace System { class Action; }

#define AMJGOLJJJBB_LIEFDHDOOMN_LBDDOONBIAI_OFFSET UNITYSDK_OFFSET(0x13834FC0)
#define AMJGOLJJJBB_LIEFDHDOOMN_MKCODDKJACL_OFFSET UNITYSDK_OFFSET(0x13834EE0)
#define AMJGOLJJJBB_LIEFDHDOOMN__CTOR_OFFSET UNITYSDK_OFFSET(0x13834ED0)

inline static constexpr unsigned int AMJGOLJJJBB_LIEFDHDOOMN_TypeDefinitionIndex = 79412;

class AMJGOLJJJBB_LIEFDHDOOMN : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::CPPHLFGFKNH* PHHDCIKMJBO; // 0x18
	::System::Int32 ABLBCJFIJPC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_LIEFDHDOOMN__CTOR_OFFSET))(this);
	}

	::System::Void MKCODDKJACL(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_LIEFDHDOOMN_MKCODDKJACL_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void LBDDOONBIAI(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + AMJGOLJJJBB_LIEFDHDOOMN_LBDDOONBIAI_OFFSET))(this, KGJJFADDCOI);
	}
};

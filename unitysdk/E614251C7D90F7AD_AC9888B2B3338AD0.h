#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E614251C7D90F7AD;
namespace System { class String; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }

#define E614251C7D90F7AD_AC9888B2B3338AD0_BA3BAE0F3B5A0F31_OFFSET UNITYSDK_OFFSET(0xB656D70)
#define E614251C7D90F7AD_AC9888B2B3338AD0__CTOR_OFFSET UNITYSDK_OFFSET(0xB656D60)

inline static constexpr unsigned int E614251C7D90F7AD_AC9888B2B3338AD0_TypeDefinitionIndex = 8335;

class E614251C7D90F7AD_AC9888B2B3338AD0 : public ::System::Object
{
public:
	::E614251C7D90F7AD* BC616BB28EA26010; // 0x10
	::System::String* E072C1C6AEFA83C0; // 0x18
	::miHoYo::HYG::Album::AlbumPhoto* B988560CD25E28BE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E614251C7D90F7AD_AC9888B2B3338AD0__CTOR_OFFSET))(this);
	}

	::System::Void BA3BAE0F3B5A0F31(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E614251C7D90F7AD_AC9888B2B3338AD0_BA3BAE0F3B5A0F31_OFFSET))(this, B43ACA30C7AD4716);
	}
};

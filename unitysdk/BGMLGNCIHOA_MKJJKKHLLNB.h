#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BGMLGNCIHOA_MKJJKKHLLNB_IHMODKJALAG_OFFSET UNITYSDK_OFFSET(0x1845BF30)
#define BGMLGNCIHOA_MKJJKKHLLNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1845BF20)

inline static constexpr unsigned int BGMLGNCIHOA_MKJJKKHLLNB_TypeDefinitionIndex = 79330;

class BGMLGNCIHOA_MKJJKKHLLNB : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_MKJJKKHLLNB__CTOR_OFFSET))(this);
	}

	::System::Void IHMODKJALAG(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_MKJJKKHLLNB_IHMODKJALAG_OFFSET))(this, KGJJFADDCOI);
	}
};

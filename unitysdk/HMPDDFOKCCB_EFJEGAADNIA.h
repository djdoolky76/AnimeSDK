#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HMPDDFOKCCB_EFJEGAADNIA_JKAOCEKLOBO_OFFSET UNITYSDK_OFFSET(0x15CAD800)
#define HMPDDFOKCCB_EFJEGAADNIA__CTOR_OFFSET UNITYSDK_OFFSET(0x15CAD7F0)

inline static constexpr unsigned int HMPDDFOKCCB_EFJEGAADNIA_TypeDefinitionIndex = 55084;

class HMPDDFOKCCB_EFJEGAADNIA : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPDDFOKCCB_EFJEGAADNIA__CTOR_OFFSET))(this);
	}

	::System::Void JKAOCEKLOBO(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HMPDDFOKCCB_EFJEGAADNIA_JKAOCEKLOBO_OFFSET))(this, KGJJFADDCOI);
	}
};

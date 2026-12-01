#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FHDNMOPEPKI;
namespace System { class Action; }

#define BDOOHAEFIKA_JJHHMGCCIFE_LLICFPHBPBH_OFFSET UNITYSDK_OFFSET(0x1816EDE0)
#define BDOOHAEFIKA_JJHHMGCCIFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1816EDD0)

inline static constexpr unsigned int BDOOHAEFIKA_JJHHMGCCIFE_TypeDefinitionIndex = 80534;

class BDOOHAEFIKA_JJHHMGCCIFE : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_JJHHMGCCIFE__CTOR_OFFSET))(this);
	}

	::System::Void LLICFPHBPBH(::FHDNMOPEPKI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::FHDNMOPEPKI*))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_JJHHMGCCIFE_LLICFPHBPBH_OFFSET))(this, KGJJFADDCOI);
	}
};

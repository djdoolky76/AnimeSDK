#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EGKNBPCAMAB;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define BIPOCAIDNOJ_JBDLDLEBEIH_HDMLBEJHGFG_OFFSET UNITYSDK_OFFSET(0x1845FB00)
#define BIPOCAIDNOJ_JBDLDLEBEIH_OLFJDNIDIKO_OFFSET UNITYSDK_OFFSET(0x1845FB10)
#define BIPOCAIDNOJ_JBDLDLEBEIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1845FAF0)

inline static constexpr unsigned int BIPOCAIDNOJ_JBDLDLEBEIH_TypeDefinitionIndex = 51129;

class BIPOCAIDNOJ_JBDLDLEBEIH : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action_1<::EGKNBPCAMAB*>* LACNGPIHBON; // 0x18
	::System::Int32 KIIBMJHNODP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_JBDLDLEBEIH__CTOR_OFFSET))(this);
	}

	::System::Void HDMLBEJHGFG(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_JBDLDLEBEIH_HDMLBEJHGFG_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void OLFJDNIDIKO(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_JBDLDLEBEIH_OLFJDNIDIKO_OFFSET))(this, KGJJFADDCOI);
	}
};

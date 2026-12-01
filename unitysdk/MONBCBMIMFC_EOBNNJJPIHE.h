#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AAFBDLFIOCC;
class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define MONBCBMIMFC_EOBNNJJPIHE_BEKAIHEKKIC_OFFSET UNITYSDK_OFFSET(0x1084D5C0)
#define MONBCBMIMFC_EOBNNJJPIHE_MJDJJKDNNIB_OFFSET UNITYSDK_OFFSET(0x1084D4D0)
#define MONBCBMIMFC_EOBNNJJPIHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1084D4C0)

inline static constexpr unsigned int MONBCBMIMFC_EOBNNJJPIHE_TypeDefinitionIndex = 60409;

class MONBCBMIMFC_EOBNNJJPIHE : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* MFMEIHEEHAM; // 0x10
	::System::Action_1<::AAFBDLFIOCC*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_EOBNNJJPIHE__CTOR_OFFSET))(this);
	}

	::System::Void MJDJJKDNNIB(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_EOBNNJJPIHE_MJDJJKDNNIB_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void BEKAIHEKKIC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_EOBNNJJPIHE_BEKAIHEKKIC_OFFSET))(this, KGJJFADDCOI);
	}
};

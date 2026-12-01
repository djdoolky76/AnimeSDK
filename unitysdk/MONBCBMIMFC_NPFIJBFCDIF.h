#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define MONBCBMIMFC_NPFIJBFCDIF_LILEGGEHAKC_OFFSET UNITYSDK_OFFSET(0x15690720)
#define MONBCBMIMFC_NPFIJBFCDIF__CTOR_OFFSET UNITYSDK_OFFSET(0x15690710)

inline static constexpr unsigned int MONBCBMIMFC_NPFIJBFCDIF_TypeDefinitionIndex = 60393;

class MONBCBMIMFC_NPFIJBFCDIF : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_NPFIJBFCDIF__CTOR_OFFSET))(this);
	}

	::System::Void LILEGGEHAKC(::CAJPOMFEFDH* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_NPFIJBFCDIF_LILEGGEHAKC_OFFSET))(this, PHHDCIKMJBO);
	}
};

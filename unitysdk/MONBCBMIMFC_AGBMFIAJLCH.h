#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define MONBCBMIMFC_AGBMFIAJLCH_BHCGLEPOMCG_OFFSET UNITYSDK_OFFSET(0x15ED26E0)
#define MONBCBMIMFC_AGBMFIAJLCH__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED26D0)

inline static constexpr unsigned int MONBCBMIMFC_AGBMFIAJLCH_TypeDefinitionIndex = 60390;

class MONBCBMIMFC_AGBMFIAJLCH : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONBCBMIMFC_AGBMFIAJLCH__CTOR_OFFSET))(this);
	}

	::System::Void BHCGLEPOMCG(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MONBCBMIMFC_AGBMFIAJLCH_BHCGLEPOMCG_OFFSET))(this, KGJJFADDCOI);
	}
};

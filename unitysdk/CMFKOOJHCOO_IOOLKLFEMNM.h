#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CMFKOOJHCOO_IOOLKLFEMNM_PCFEEAIIONL_OFFSET UNITYSDK_OFFSET(0x103EEA70)
#define CMFKOOJHCOO_IOOLKLFEMNM__CTOR_OFFSET UNITYSDK_OFFSET(0x103EA730)

inline static constexpr unsigned int CMFKOOJHCOO_IOOLKLFEMNM_TypeDefinitionIndex = 89324;

class CMFKOOJHCOO_IOOLKLFEMNM : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_IOOLKLFEMNM__CTOR_OFFSET))(this);
	}

	::System::Void PCFEEAIIONL(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_IOOLKLFEMNM_PCFEEAIIONL_OFFSET))(this, KGJJFADDCOI);
	}
};

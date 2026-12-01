#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define IKANNDFCLMN_PLNDMNLLCBE_HGHDIJFOKFO_OFFSET UNITYSDK_OFFSET(0x18E21570)
#define IKANNDFCLMN_PLNDMNLLCBE__CTOR_OFFSET UNITYSDK_OFFSET(0x18E21560)

inline static constexpr unsigned int IKANNDFCLMN_PLNDMNLLCBE_TypeDefinitionIndex = 58585;

class IKANNDFCLMN_PLNDMNLLCBE : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKANNDFCLMN_PLNDMNLLCBE__CTOR_OFFSET))(this);
	}

	::System::Void HGHDIJFOKFO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + IKANNDFCLMN_PLNDMNLLCBE_HGHDIJFOKFO_OFFSET))(this, CEJDBPLDPBK);
	}
};

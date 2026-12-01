#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DLMNBAIHEKP_AAEBCKFNPEA_KGLCPKPDNNA_OFFSET UNITYSDK_OFFSET(0x170753F0)
#define DLMNBAIHEKP_AAEBCKFNPEA__CTOR_OFFSET UNITYSDK_OFFSET(0x170753E0)

inline static constexpr unsigned int DLMNBAIHEKP_AAEBCKFNPEA_TypeDefinitionIndex = 47921;

class DLMNBAIHEKP_AAEBCKFNPEA : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMNBAIHEKP_AAEBCKFNPEA__CTOR_OFFSET))(this);
	}

	::System::Void KGLCPKPDNNA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DLMNBAIHEKP_AAEBCKFNPEA_KGLCPKPDNNA_OFFSET))(this, CEJDBPLDPBK);
	}
};

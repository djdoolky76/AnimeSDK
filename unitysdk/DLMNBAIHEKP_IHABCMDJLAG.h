#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DLMNBAIHEKP_IHABCMDJLAG_KGLCPKPDNNA_OFFSET UNITYSDK_OFFSET(0x176735E0)
#define DLMNBAIHEKP_IHABCMDJLAG__CTOR_OFFSET UNITYSDK_OFFSET(0x176735D0)

inline static constexpr unsigned int DLMNBAIHEKP_IHABCMDJLAG_TypeDefinitionIndex = 47919;

class DLMNBAIHEKP_IHABCMDJLAG : public ::System::Object
{
public:
	::System::Action* PKEMPOEHCNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMNBAIHEKP_IHABCMDJLAG__CTOR_OFFSET))(this);
	}

	::System::Void KGLCPKPDNNA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DLMNBAIHEKP_IHABCMDJLAG_KGLCPKPDNNA_OFFSET))(this, CEJDBPLDPBK);
	}
};

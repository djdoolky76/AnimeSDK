#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define EEOPKLPJFEO_NLFLJABJKFC_AFEFMIOJMNA_OFFSET UNITYSDK_OFFSET(0x144565C0)
#define EEOPKLPJFEO_NLFLJABJKFC__CTOR_OFFSET UNITYSDK_OFFSET(0x144565B0)

inline static constexpr unsigned int EEOPKLPJFEO_NLFLJABJKFC_TypeDefinitionIndex = 67629;

class EEOPKLPJFEO_NLFLJABJKFC : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_NLFLJABJKFC__CTOR_OFFSET))(this);
	}

	::System::Void AFEFMIOJMNA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EEOPKLPJFEO_NLFLJABJKFC_AFEFMIOJMNA_OFFSET))(this, OOFOCBNMLHG);
	}
};

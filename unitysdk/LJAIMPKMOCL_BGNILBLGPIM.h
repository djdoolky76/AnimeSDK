#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define LJAIMPKMOCL_BGNILBLGPIM_DCNIEBNCIJC_OFFSET UNITYSDK_OFFSET(0x15A0C150)
#define LJAIMPKMOCL_BGNILBLGPIM_ECKHAANCJAA_OFFSET UNITYSDK_OFFSET(0x15A0C060)
#define LJAIMPKMOCL_BGNILBLGPIM__CTOR_OFFSET UNITYSDK_OFFSET(0x15A0C050)

inline static constexpr unsigned int LJAIMPKMOCL_BGNILBLGPIM_TypeDefinitionIndex = 45400;

class LJAIMPKMOCL_BGNILBLGPIM : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FNBDDGINFIM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_BGNILBLGPIM__CTOR_OFFSET))(this);
	}

	::System::Void ECKHAANCJAA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_BGNILBLGPIM_ECKHAANCJAA_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void DCNIEBNCIJC(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_BGNILBLGPIM_DCNIEBNCIJC_OFFSET))(this, MCEDDBJIHHF);
	}
};

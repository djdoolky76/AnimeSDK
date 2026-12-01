#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define LJAIMPKMOCL_GNPEACMJBMA_MKFJOHALLIK_OFFSET UNITYSDK_OFFSET(0x131BF8F0)
#define LJAIMPKMOCL_GNPEACMJBMA_NFNGAOMPBKA_OFFSET UNITYSDK_OFFSET(0x131BF800)
#define LJAIMPKMOCL_GNPEACMJBMA__CTOR_OFFSET UNITYSDK_OFFSET(0x131BF7F0)

inline static constexpr unsigned int LJAIMPKMOCL_GNPEACMJBMA_TypeDefinitionIndex = 45397;

class LJAIMPKMOCL_GNPEACMJBMA : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FNBDDGINFIM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_GNPEACMJBMA__CTOR_OFFSET))(this);
	}

	::System::Void NFNGAOMPBKA(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_GNPEACMJBMA_NFNGAOMPBKA_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void MKFJOHALLIK(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LJAIMPKMOCL_GNPEACMJBMA_MKFJOHALLIK_OFFSET))(this, MCEDDBJIHHF);
	}
};

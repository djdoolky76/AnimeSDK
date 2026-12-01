#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FNIBKALECNH;
namespace System { template <typename T1, typename T2> class Action_2; }

#define ABFLFKFCFHB_CFOOGHBOPNP_FCEHPDIGEGO_OFFSET UNITYSDK_OFFSET(0x14C27250)
#define ABFLFKFCFHB_CFOOGHBOPNP_GPJOGFAKFBD_OFFSET UNITYSDK_OFFSET(0x14C271E0)
#define ABFLFKFCFHB_CFOOGHBOPNP__CTOR_OFFSET UNITYSDK_OFFSET(0x14C271D0)

inline static constexpr unsigned int ABFLFKFCFHB_CFOOGHBOPNP_TypeDefinitionIndex = 79060;

class ABFLFKFCFHB_CFOOGHBOPNP : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::FNIBKALECNH*>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_CFOOGHBOPNP__CTOR_OFFSET))(this);
	}

	::System::Void GPJOGFAKFBD(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_CFOOGHBOPNP_GPJOGFAKFBD_OFFSET))(this, FNBDDGINFIM);
	}

	::System::Void FCEHPDIGEGO(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ABFLFKFCFHB_CFOOGHBOPNP_FCEHPDIGEGO_OFFSET))(this, FNBDDGINFIM);
	}
};

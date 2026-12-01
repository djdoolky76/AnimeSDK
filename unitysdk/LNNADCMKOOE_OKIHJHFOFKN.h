#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLGPJJFNMKG;
class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define LNNADCMKOOE_OKIHJHFOFKN_CEBMPIBEJDH_OFFSET UNITYSDK_OFFSET(0x1D336B50)
#define LNNADCMKOOE_OKIHJHFOFKN_EOLIKDKAKPI_OFFSET UNITYSDK_OFFSET(0x1D336B40)
#define LNNADCMKOOE_OKIHJHFOFKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D336B30)

inline static constexpr unsigned int LNNADCMKOOE_OKIHJHFOFKN_TypeDefinitionIndex = 77802;

class LNNADCMKOOE_OKIHJHFOFKN : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action_1<::BLGPJJFNMKG*>* LJCFOLDAFFJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNNADCMKOOE_OKIHJHFOFKN__CTOR_OFFSET))(this);
	}

	::System::Void EOLIKDKAKPI(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNNADCMKOOE_OKIHJHFOFKN_EOLIKDKAKPI_OFFSET))(this, MCEDDBJIHHF);
	}

	::System::Void CEBMPIBEJDH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LNNADCMKOOE_OKIHJHFOFKN_CEBMPIBEJDH_OFFSET))(this, CEJDBPLDPBK);
	}
};

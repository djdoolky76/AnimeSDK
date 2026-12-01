#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define CMFKOOJHCOO_MEAGGIBGGPN_CGEMMIEDDEO_OFFSET UNITYSDK_OFFSET(0x184B4D00)
#define CMFKOOJHCOO_MEAGGIBGGPN_MLONMALCPGF_OFFSET UNITYSDK_OFFSET(0x184B4D50)
#define CMFKOOJHCOO_MEAGGIBGGPN__CTOR_OFFSET UNITYSDK_OFFSET(0x184B4CF0)

inline static constexpr unsigned int CMFKOOJHCOO_MEAGGIBGGPN_TypeDefinitionIndex = 89317;

class CMFKOOJHCOO_MEAGGIBGGPN : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_MEAGGIBGGPN__CTOR_OFFSET))(this);
	}

	::System::Void CGEMMIEDDEO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_MEAGGIBGGPN_CGEMMIEDDEO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void MLONMALCPGF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_MEAGGIBGGPN_MLONMALCPGF_OFFSET))(this, OOFOCBNMLHG);
	}
};

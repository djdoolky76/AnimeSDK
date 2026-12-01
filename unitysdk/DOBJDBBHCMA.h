#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class AMMNFMAFDNE;
class CPDNBKPLANG;
class EDHBPBAMJKM;
class LKHPCLGDBMP;
class NACEDCNLFIB;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DOBJDBBHCMA_CPFBDLJCALH_OFFSET UNITYSDK_OFFSET(0x1965A5B0)
#define DOBJDBBHCMA_DKCDDOLOKFD_OFFSET UNITYSDK_OFFSET(0x1965AB00)
#define DOBJDBBHCMA_HPNLECGBLGK_OFFSET UNITYSDK_OFFSET(0x1965A7F0)
#define DOBJDBBHCMA_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x1965A560)
#define DOBJDBBHCMA_MKCMHOIALPC_OFFSET UNITYSDK_OFFSET(0x1965AE40)
#define DOBJDBBHCMA_NBDJIABDIGP_OFFSET UNITYSDK_OFFSET(0x1965ACA0)
#define DOBJDBBHCMA_ONSTART_OFFSET UNITYSDK_OFFSET(0x1965A520)
#define DOBJDBBHCMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1965A5A0)

inline static constexpr unsigned int DOBJDBBHCMA_TypeDefinitionIndex = 75079;

class DOBJDBBHCMA : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBJDBBHCMA__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void CPFBDLJCALH(::System::Int32 HOHIJLFJBBP, ::System::Int32 ABMAOBEIELA, ::System::Action_1<::EDHBPBAMJKM*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Action_1<::EDHBPBAMJKM*>*))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_CPFBDLJCALH_OFFSET))(this, HOHIJLFJBBP, ABMAOBEIELA, FBOBPCBMJCP);
	}

	::System::Void HPNLECGBLGK(::System::Int32 HOHIJLFJBBP, ::System::Collections::Generic::List_1<::System::Int32>* HLOBECHFFMB, ::System::Action_1<::LKHPCLGDBMP*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Action_1<::LKHPCLGDBMP*>*))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_HPNLECGBLGK_OFFSET))(this, HOHIJLFJBBP, HLOBECHFFMB, FBOBPCBMJCP);
	}

	::System::Void DKCDDOLOKFD(::System::Int32 HOHIJLFJBBP, ::System::Action_1<::CPDNBKPLANG*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::CPDNBKPLANG*>*))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_DKCDDOLOKFD_OFFSET))(this, HOHIJLFJBBP, FBOBPCBMJCP);
	}

	::System::Void NBDJIABDIGP(::System::Int32 HOHIJLFJBBP, ::System::Action_1<::NACEDCNLFIB*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::NACEDCNLFIB*>*))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_NBDJIABDIGP_OFFSET))(this, HOHIJLFJBBP, FBOBPCBMJCP);
	}

	::System::Void MKCMHOIALPC(::System::Int32 CIPFPOONHEM, ::System::Action_1<::AMMNFMAFDNE*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action_1<::AMMNFMAFDNE*>*))((::PBYTE)hIl2Cpp + DOBJDBBHCMA_MKCMHOIALPC_OFFSET))(this, CIPFPOONHEM, FBOBPCBMJCP);
	}
};

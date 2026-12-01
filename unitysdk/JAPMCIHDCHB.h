#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JAPMCIHDCHB_AGJKJPKMNCE_OFFSET UNITYSDK_OFFSET(0x18EEE720)
#define JAPMCIHDCHB_DBMNHGALLFH_OFFSET UNITYSDK_OFFSET(0x18EEE4E0)
#define JAPMCIHDCHB_DGNINLLJOIJ_OFFSET UNITYSDK_OFFSET(0x18EEE700)
#define JAPMCIHDCHB_EAGFOBKLPME_OFFSET UNITYSDK_OFFSET(0x18EEE710)
#define JAPMCIHDCHB_FAAEEIJIEEG_OFFSET UNITYSDK_OFFSET(0x18EEE620)
#define JAPMCIHDCHB_GHFDEFAKKNI_OFFSET UNITYSDK_OFFSET(0x18EEE560)
#define JAPMCIHDCHB_GJPNPPHBFCH_OFFSET UNITYSDK_OFFSET(0x18EEE6B0)
#define JAPMCIHDCHB_NHGIEKBPLDD_OFFSET UNITYSDK_OFFSET(0x18EEE610)
#define JAPMCIHDCHB_OLAPFIIMGOI_OFFSET UNITYSDK_OFFSET(0x18EEE430)
#define JAPMCIHDCHB__CTOR_OFFSET UNITYSDK_OFFSET(0x18EEE2A0)

inline static constexpr unsigned int JAPMCIHDCHB_TypeDefinitionIndex = 59310;

class JAPMCIHDCHB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* NPANDFLEJNH; // 0x10
	::System::Int32 _AKKLFNJIAID_k__BackingField; // 0x18
	::System::Int32 _HCLIAEDCADD_k__BackingField; // 0x1C
	::System::Int32 FKIBMLICGIN; // 0x20
	::System::Int32 HOMBELPNODI; // 0x24

	::System::Void _ctor(::System::Int32 FKIBMLICGIN, ::System::Int32 PDHGJIFNHEG, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* NBDKIGEDLNN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + JAPMCIHDCHB__CTOR_OFFSET))(this, FKIBMLICGIN, PDHGJIFNHEG, NBDKIGEDLNN);
	}

	::System::Int32 OLAPFIIMGOI(::System::Int32 KPFBPGNIIFP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JAPMCIHDCHB_OLAPFIIMGOI_OFFSET))(this, KPFBPGNIIFP);
	}

	::System::Int32 DBMNHGALLFH(::System::Int32 KPFBPGNIIFP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JAPMCIHDCHB_DBMNHGALLFH_OFFSET))(this, KPFBPGNIIFP);
	}

	::System::Int32 GHFDEFAKKNI(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JAPMCIHDCHB_GHFDEFAKKNI_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Void NHGIEKBPLDD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JAPMCIHDCHB_NHGIEKBPLDD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean FAAEEIJIEEG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPMCIHDCHB_FAAEEIJIEEG_OFFSET))(this);
	}

	::System::Boolean GJPNPPHBFCH(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JAPMCIHDCHB_GJPNPPHBFCH_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Int32 DGNINLLJOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPMCIHDCHB_DGNINLLJOIJ_OFFSET))(this);
	}

	::System::Int32 EAGFOBKLPME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPMCIHDCHB_EAGFOBKLPME_OFFSET))(this);
	}

	::System::Void AGJKJPKMNCE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JAPMCIHDCHB_AGJKJPKMNCE_OFFSET))(this, HNKPIJBBEMN);
	}
};

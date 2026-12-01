#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KFCDBHPFDNJ;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OLOFOLAHMLD_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x1EB444D0)
#define OLOFOLAHMLD_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x1EB444C0)
#define OLOFOLAHMLD_KBDEGAGOACD_OFFSET UNITYSDK_OFFSET(0x1EB44300)
#define OLOFOLAHMLD_LMCIFBNBDCL_OFFSET UNITYSDK_OFFSET(0x1EB444E0)
#define OLOFOLAHMLD_PFEDDKDLJBC_OFFSET UNITYSDK_OFFSET(0x1EB44410)
#define OLOFOLAHMLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB44270)

inline static constexpr unsigned int OLOFOLAHMLD_TypeDefinitionIndex = 15617;

class OLOFOLAHMLD : public ::System::Object
{
public:
	::KFCDBHPFDNJ* _OFGPJEKADJN_k__BackingField; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::KFCDBHPFDNJ*>* ODLFBBPEIKL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOFOLAHMLD__CTOR_OFFSET))(this);
	}

	::System::Void KBDEGAGOACD(::KFCDBHPFDNJ* INJJGMIFBMI)
	{
		return ((::System::Void(*)(::PVOID, ::KFCDBHPFDNJ*))((::PBYTE)hIl2Cpp + OLOFOLAHMLD_KBDEGAGOACD_OFFSET))(this, INJJGMIFBMI);
	}

	::KFCDBHPFDNJ* PFEDDKDLJBC(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KFCDBHPFDNJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OLOFOLAHMLD_PFEDDKDLJBC_OFFSET))(this, NPEBDKCKMOI);
	}

	::KFCDBHPFDNJ* IKEEEOJDOLH()
	{
		return ((::KFCDBHPFDNJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOFOLAHMLD_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::KFCDBHPFDNJ* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KFCDBHPFDNJ*))((::PBYTE)hIl2Cpp + OLOFOLAHMLD_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LMCIFBNBDCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLOFOLAHMLD_LMCIFBNBDCL_OFFSET))(this);
	}
};

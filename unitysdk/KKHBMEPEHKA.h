#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDGAEEBCDHC.h"
#include "unitysdk/System/Object.h"

class ACFKCJNOELI;
class HJBJCPPDAKK_ANGDEIANHMF;
class LHOBFCLDNAP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKHBMEPEHKA_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x17E7CF40)
#define KKHBMEPEHKA_GEALPIEOMDM_OFFSET UNITYSDK_OFFSET(0x17E7CF10)
#define KKHBMEPEHKA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x17E7CF20)
#define KKHBMEPEHKA_JGFOCFLNLDD_OFFSET UNITYSDK_OFFSET(0x17E7D240)
#define KKHBMEPEHKA_JJNLCNMLPIM_OFFSET UNITYSDK_OFFSET(0x17E7CF30)
#define KKHBMEPEHKA_RESET_OFFSET UNITYSDK_OFFSET(0x17E7CF90)
#define KKHBMEPEHKA_RESTOREPARAS_OFFSET UNITYSDK_OFFSET(0x17E7D0B0)
#define KKHBMEPEHKA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E7D1C0)

inline static constexpr unsigned int KKHBMEPEHKA_TypeDefinitionIndex = 51576;

class KKHBMEPEHKA : public ::System::Object
{
public:
	::LHOBFCLDNAP* BNNFMAPLAEA; // 0x10
	::ACFKCJNOELI* _NACAOGJMOGP_k__BackingField; // 0x18
	::System::Collections::Generic::List_1<::ACFKCJNOELI*>* AKNJDEDIOLD; // 0x20
	::System::Boolean FIFMCNJHCCI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHBMEPEHKA__CTOR_OFFSET))(this);
	}

	::ACFKCJNOELI* GEALPIEOMDM()
	{
		return ((::ACFKCJNOELI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHBMEPEHKA_GEALPIEOMDM_OFFSET))(this);
	}

	::JDGAEEBCDHC get_Type()
	{
		return ((::JDGAEEBCDHC(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHBMEPEHKA_GET_TYPE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ACFKCJNOELI*>* JJNLCNMLPIM()
	{
		return ((::System::Collections::Generic::List_1<::ACFKCJNOELI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHBMEPEHKA_JJNLCNMLPIM_OFFSET))(this);
	}

	::System::Void FHCPOAENJDB(::HJBJCPPDAKK_ANGDEIANHMF* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::HJBJCPPDAKK_ANGDEIANHMF*))((::PBYTE)hIl2Cpp + KKHBMEPEHKA_FHCPOAENJDB_OFFSET))(this, DFAEJKIBHIJ);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHBMEPEHKA_RESET_OFFSET))(this);
	}

	::HJBJCPPDAKK_ANGDEIANHMF* RestoreParas()
	{
		return ((::HJBJCPPDAKK_ANGDEIANHMF*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKHBMEPEHKA_RESTOREPARAS_OFFSET))(this);
	}

	::System::Void JGFOCFLNLDD(::ACFKCJNOELI* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ACFKCJNOELI*))((::PBYTE)hIl2Cpp + KKHBMEPEHKA_JGFOCFLNLDD_OFFSET))(this, HNKPIJBBEMN);
	}
};

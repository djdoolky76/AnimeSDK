#pragma once
#include "unitysdk/unitysdk.h"

class LLNAMKMKELI;
class OHDGKFINOCJ;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define DOGEPHANKKM_CCEPJBMJOEI_OFFSET UNITYSDK_OFFSET(0x1E52F2C0)
#define DOGEPHANKKM_CCIDKIIJCOK_OFFSET UNITYSDK_OFFSET(0x1E52F2B0)
#define DOGEPHANKKM_KDNMFEEHBAF_OFFSET UNITYSDK_OFFSET(0x1E52F6B0)
#define DOGEPHANKKM_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E52F2D0)
#define DOGEPHANKKM_MKOIIGDNDHE_OFFSET UNITYSDK_OFFSET(0x1E52F4E0)
#define DOGEPHANKKM_PGACGHGOADP_OFFSET UNITYSDK_OFFSET(0x1E52F6A0)
#define DOGEPHANKKM_PJBLELPEPHN_OFFSET UNITYSDK_OFFSET(0x1E52F4F0)
#define DOGEPHANKKM_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x1E530010)
#define DOGEPHANKKM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E52F080)

inline static constexpr unsigned int DOGEPHANKKM_TypeDefinitionIndex = 35743;

class DOGEPHANKKM
{
public:
	::System::Collections::Generic::Queue_1<::LLNAMKMKELI*>* GNALCFIAGFD; // 0x10
	::System::Collections::Generic::Queue_1<::OHDGKFINOCJ*>* HOGFAKBGFGG; // 0x18
	::System::Collections::Generic::HashSet_1<::LLNAMKMKELI*>* HLGGNHOFFON; // 0x20
	::System::Collections::Generic::HashSet_1<::OHDGKFINOCJ*>* OJOOFBGMCDI; // 0x28
	::System::Boolean _AEOLLNKELCO_k__BackingField; // 0x30
	::System::Boolean _EKHDEHBFLFL_k__BackingField; // 0x31

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOGEPHANKKM__CTOR_OFFSET))(this);
	}

	::System::Boolean CCIDKIIJCOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOGEPHANKKM_CCIDKIIJCOK_OFFSET))(this);
	}

	::System::Void CCEPJBMJOEI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DOGEPHANKKM_CCEPJBMJOEI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOGEPHANKKM_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void MKOIIGDNDHE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DOGEPHANKKM_MKOIIGDNDHE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PJBLELPEPHN(::OHDGKFINOCJ* LNGCPHNFBDD)
	{
		return ((::System::Void(*)(::PVOID, ::OHDGKFINOCJ*))((::PBYTE)hIl2Cpp + DOGEPHANKKM_PJBLELPEPHN_OFFSET))(this, LNGCPHNFBDD);
	}

	::System::Boolean PGACGHGOADP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DOGEPHANKKM_PGACGHGOADP_OFFSET))(this);
	}

	::System::Void KDNMFEEHBAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOGEPHANKKM_KDNMFEEHBAF_OFFSET))(this);
	}

	::System::Void PMJDDMNHPMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOGEPHANKKM_PMJDDMNHPMM_OFFSET))(this);
	}
};

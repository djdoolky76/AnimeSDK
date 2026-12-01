#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OAAJLEAALKB.h"

class KDKNLHIHDFP;
class KKOAMLDFJMO;
class PFFPIFLMNOB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPBFKAPGEFB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x13CC0180)
#define GPBFKAPGEFB_BIAONMHGMIC_OFFSET UNITYSDK_OFFSET(0x13CBFE20)
#define GPBFKAPGEFB_EJGDKLFKPKI_OFFSET UNITYSDK_OFFSET(0x13CBFE40)
#define GPBFKAPGEFB_OKFAFPHPHHK_OFFSET UNITYSDK_OFFSET(0x13CBFE30)
#define GPBFKAPGEFB_PFFLMJKOBLE_OFFSET UNITYSDK_OFFSET(0x13CBFFE0)
#define GPBFKAPGEFB_PFOLHHOHNMD_OFFSET UNITYSDK_OFFSET(0x13CBFD70)
#define GPBFKAPGEFB__CTOR_OFFSET UNITYSDK_OFFSET(0x13CBFC90)

inline static constexpr unsigned int GPBFKAPGEFB_TypeDefinitionIndex = 85788;

class GPBFKAPGEFB
{
public:
	::System::Collections::Generic::List_1<::KKOAMLDFJMO*>* KAOCHBLPBPH; // 0x10
	::System::Int32 KFPFCHJHALK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPBFKAPGEFB__CTOR_OFFSET))(this);
	}

	::System::Void PFOLHHOHNMD(::OAAJLEAALKB& ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::OAAJLEAALKB&))((::PBYTE)hIl2Cpp + GPBFKAPGEFB_PFOLHHOHNMD_OFFSET))(this, ALOJNMGCDDN);
	}

	static ::System::Int32 BIAONMHGMIC()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + GPBFKAPGEFB_BIAONMHGMIC_OFFSET))();
	}

	static ::System::Int32 OKFAFPHPHHK()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + GPBFKAPGEFB_OKFAFPHPHHK_OFFSET))();
	}

	::System::Void EJGDKLFKPKI(::KDKNLHIHDFP* NGNMNCHABCC)
	{
		return ((::System::Void(*)(::PVOID, ::KDKNLHIHDFP*))((::PBYTE)hIl2Cpp + GPBFKAPGEFB_EJGDKLFKPKI_OFFSET))(this, NGNMNCHABCC);
	}

	::System::Boolean PFFLMJKOBLE(::PFFPIFLMNOB* NGNMNCHABCC)
	{
		return ((::System::Boolean(*)(::PVOID, ::PFFPIFLMNOB*))((::PBYTE)hIl2Cpp + GPBFKAPGEFB_PFFLMJKOBLE_OFFSET))(this, NGNMNCHABCC);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPBFKAPGEFB_APNOPDLLKKA_OFFSET))(this);
	}
};

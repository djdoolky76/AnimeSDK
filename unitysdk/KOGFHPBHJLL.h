#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGHANDLOHJE.h"
#include "unitysdk/System/Object.h"

#define KOGFHPBHJLL_ABKHPHPOIBB_OFFSET UNITYSDK_OFFSET(0x167F1B40)
#define KOGFHPBHJLL_AOHINAGCHLG_OFFSET UNITYSDK_OFFSET(0x167F1B30)
#define KOGFHPBHJLL_FMMKFPJFDPF_OFFSET UNITYSDK_OFFSET(0x167F1B50)
#define KOGFHPBHJLL_GGIBEKPMGBI_OFFSET UNITYSDK_OFFSET(0x167F1B60)
#define KOGFHPBHJLL_NEFBDFAAPKF_OFFSET UNITYSDK_OFFSET(0x167F1B80)
#define KOGFHPBHJLL_ONLAFILHIPE_OFFSET UNITYSDK_OFFSET(0x167F1B70)
#define KOGFHPBHJLL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x167F1B20)
#define KOGFHPBHJLL__CTOR_OFFSET UNITYSDK_OFFSET(0x167F1B10)

inline static constexpr unsigned int KOGFHPBHJLL_TypeDefinitionIndex = 39790;

class KOGFHPBHJLL : public ::System::Object
{
public:
	::PGHANDLOHJE _LIBKJMGLHMG_k__BackingField; // 0x10
	::System::Int32 _PJIPIABILGK_k__BackingField; // 0x14
	::System::Boolean _ACCBPKDHLAK_k__BackingField; // 0x18

	::System::Void _ctor(::PGHANDLOHJE DFLDKFODNJL)
	{
		return ((::System::Void(*)(::PVOID, ::PGHANDLOHJE))((::PBYTE)hIl2Cpp + KOGFHPBHJLL__CTOR_OFFSET))(this, DFLDKFODNJL);
	}

	::System::Void _ctor_1(::PGHANDLOHJE DFLDKFODNJL, ::System::Boolean LDANADGCHKP)
	{
		return ((::System::Void(*)(::PVOID, ::PGHANDLOHJE, ::System::Boolean))((::PBYTE)hIl2Cpp + KOGFHPBHJLL__CTOR_1_OFFSET))(this, DFLDKFODNJL, LDANADGCHKP);
	}

	::System::Boolean AOHINAGCHLG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGFHPBHJLL_AOHINAGCHLG_OFFSET))(this);
	}

	::System::Void ABKHPHPOIBB(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KOGFHPBHJLL_ABKHPHPOIBB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FMMKFPJFDPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGFHPBHJLL_FMMKFPJFDPF_OFFSET))(this);
	}

	::System::Void GGIBEKPMGBI(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KOGFHPBHJLL_GGIBEKPMGBI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ONLAFILHIPE(::PGHANDLOHJE HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PGHANDLOHJE))((::PBYTE)hIl2Cpp + KOGFHPBHJLL_ONLAFILHIPE_OFFSET))(this, HNKPIJBBEMN);
	}

	::PGHANDLOHJE NEFBDFAAPKF()
	{
		return ((::PGHANDLOHJE(*)(::PVOID))((::PBYTE)hIl2Cpp + KOGFHPBHJLL_NEFBDFAAPKF_OFFSET))(this);
	}
};

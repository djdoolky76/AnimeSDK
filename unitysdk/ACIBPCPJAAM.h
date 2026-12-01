#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ACIBPCPJAAM_ALPJBNDGENA_OFFSET UNITYSDK_OFFSET(0x214B4FD0)
#define ACIBPCPJAAM_DNGDACFGJPA_OFFSET UNITYSDK_OFFSET(0x214B4E40)
#define ACIBPCPJAAM_EBMDIJCKDPC_OFFSET UNITYSDK_OFFSET(0x214B51E0)
#define ACIBPCPJAAM_IEECPDEEJCD_OFFSET UNITYSDK_OFFSET(0x214B4CC0)
#define ACIBPCPJAAM_JANNONIJCCH_OFFSET UNITYSDK_OFFSET(0x214B5060)
#define ACIBPCPJAAM_JBMOGNKGKAJ_OFFSET UNITYSDK_OFFSET(0x214B4FC0)
#define ACIBPCPJAAM_JGOBHCLADOL_OFFSET UNITYSDK_OFFSET(0x214B5250)
#define ACIBPCPJAAM_JKBIIKMNEOF_OFFSET UNITYSDK_OFFSET(0x214B5190)
#define ACIBPCPJAAM_KFCFLKJEDFH_OFFSET UNITYSDK_OFFSET(0x214B4F70)
#define ACIBPCPJAAM_NBCJPEHNEMF_OFFSET UNITYSDK_OFFSET(0x214B4D10)
#define ACIBPCPJAAM_NHKBMFMHNOB_OFFSET UNITYSDK_OFFSET(0x214B4DE0)
#define ACIBPCPJAAM_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x214B51F0)
#define ACIBPCPJAAM__CTOR_OFFSET UNITYSDK_OFFSET(0x214B4C80)

inline static constexpr unsigned int ACIBPCPJAAM_TypeDefinitionIndex = 29848;

class ACIBPCPJAAM : public ::System::Object
{
public:
	::System::Single GCEIEJJHKGD; // 0x10
	::System::Single EFLKAGDKMCI; // 0x14

	::System::Void _ctor(::System::Single EFLKAGDKMCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ACIBPCPJAAM__CTOR_OFFSET))(this, EFLKAGDKMCI);
	}

	::System::Boolean IEECPDEEJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_IEECPDEEJCD_OFFSET))(this);
	}

	::System::Boolean NBCJPEHNEMF(::System::Single AJGEIPNHMJD, ::System::Boolean PFIEEPCOKOJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_NBCJPEHNEMF_OFFSET))(this, AJGEIPNHMJD, PFIEEPCOKOJ);
	}

	::System::Boolean NHKBMFMHNOB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_NHKBMFMHNOB_OFFSET))(this);
	}

	::System::Single DNGDACFGJPA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_DNGDACFGJPA_OFFSET))(this);
	}

	::System::Void ALPJBNDGENA(::System::Single EFLKAGDKMCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_ALPJBNDGENA_OFFSET))(this, EFLKAGDKMCI);
	}

	::System::Boolean KFCFLKJEDFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_KFCFLKJEDFH_OFFSET))(this);
	}

	::System::Single JANNONIJCCH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_JANNONIJCCH_OFFSET))(this);
	}

	::System::Single JBMOGNKGKAJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_JBMOGNKGKAJ_OFFSET))(this);
	}

	::System::Void JKBIIKMNEOF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_JKBIIKMNEOF_OFFSET))(this);
	}

	::System::Single EBMDIJCKDPC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_EBMDIJCKDPC_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_OCBKAGJIFII_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single JGOBHCLADOL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ACIBPCPJAAM_JGOBHCLADOL_OFFSET))(this);
	}
};

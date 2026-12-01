#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIKLKJPJKMN.h"
#include "unitysdk/OGMEEMIJDKK.h"

#define NLCEKOFHKOM_BGCKGNMOPLI_OFFSET UNITYSDK_OFFSET(0x12083A40)
#define NLCEKOFHKOM_FCANBDKBEDD_OFFSET UNITYSDK_OFFSET(0x120839F0)
#define NLCEKOFHKOM_JKINPMEIHJB_OFFSET UNITYSDK_OFFSET(0x12083A10)
#define NLCEKOFHKOM_JKLGPIKGOLC_OFFSET UNITYSDK_OFFSET(0x12083A30)
#define NLCEKOFHKOM_MHDKKGFADIA_OFFSET UNITYSDK_OFFSET(0x12083A00)
#define NLCEKOFHKOM_PJBDJBIOOKN_OFFSET UNITYSDK_OFFSET(0x12083A20)
#define NLCEKOFHKOM__CTOR_OFFSET UNITYSDK_OFFSET(0x120839E0)

inline static constexpr unsigned int NLCEKOFHKOM_TypeDefinitionIndex = 80678;

class NLCEKOFHKOM : public ::HIKLKJPJKMN
{
public:
	::System::Void _ctor(::OGMEEMIJDKK FOGMDAHKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::OGMEEMIJDKK))((::PBYTE)hIl2Cpp + NLCEKOFHKOM__CTOR_OFFSET))(this, FOGMDAHKDOC);
	}

	::System::Boolean FCANBDKBEDD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCEKOFHKOM_FCANBDKBEDD_OFFSET))(this);
	}

	::System::Boolean MHDKKGFADIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCEKOFHKOM_MHDKKGFADIA_OFFSET))(this);
	}

	::System::Boolean JKINPMEIHJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCEKOFHKOM_JKINPMEIHJB_OFFSET))(this);
	}

	::System::Boolean PJBDJBIOOKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCEKOFHKOM_PJBDJBIOOKN_OFFSET))(this);
	}

	::System::Boolean JKLGPIKGOLC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCEKOFHKOM_JKLGPIKGOLC_OFFSET))(this);
	}

	::System::Boolean BGCKGNMOPLI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLCEKOFHKOM_BGCKGNMOPLI_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KBNIDMFLLFD;

#define OIMBOCBCKFI_COMPARE_OFFSET UNITYSDK_OFFSET(0x18A8D000)
#define OIMBOCBCKFI__CTOR_OFFSET UNITYSDK_OFFSET(0x18A8D090)

inline static constexpr unsigned int OIMBOCBCKFI_TypeDefinitionIndex = 81819;

class OIMBOCBCKFI : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIMBOCBCKFI__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::KBNIDMFLLFD* BIEMAHMEEOM, ::KBNIDMFLLFD* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::KBNIDMFLLFD*, ::KBNIDMFLLFD*))((::PBYTE)hIl2Cpp + OIMBOCBCKFI_COMPARE_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};

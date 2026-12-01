#pragma once
#include "unitysdk/unitysdk.h"

#define PMAFOHCKOLP_HKFNEIOALAM_OFFSET UNITYSDK_OFFSET(0x1C1AA270)
#define PMAFOHCKOLP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1C1AA1E0)
#define PMAFOHCKOLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1AA0C0)

inline static constexpr unsigned int PMAFOHCKOLP_TypeDefinitionIndex = 94596;

class PMAFOHCKOLP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAFOHCKOLP__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Int32 OMNGCBKIHNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMAFOHCKOLP__CTOR_1_OFFSET))(this, OMNGCBKIHNC);
	}

	::System::Void HKFNEIOALAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMAFOHCKOLP_HKFNEIOALAM_OFFSET))(this);
	}
};

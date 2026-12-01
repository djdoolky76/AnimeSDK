#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIKLKJPJKMN.h"
#include "unitysdk/OGMEEMIJDKK.h"

#define DGDMAKPJAGF_DGEFGIFFNID_OFFSET UNITYSDK_OFFSET(0x18BA60D0)
#define DGDMAKPJAGF_JKLGPIKGOLC_OFFSET UNITYSDK_OFFSET(0x18BA60E0)
#define DGDMAKPJAGF_PECLGPDGEGE_OFFSET UNITYSDK_OFFSET(0x18BA60F0)
#define DGDMAKPJAGF__CTOR_OFFSET UNITYSDK_OFFSET(0x18BA60C0)

inline static constexpr unsigned int DGDMAKPJAGF_TypeDefinitionIndex = 55836;

class DGDMAKPJAGF : public ::HIKLKJPJKMN
{
public:
	::System::Void _ctor(::OGMEEMIJDKK FOGMDAHKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::OGMEEMIJDKK))((::PBYTE)hIl2Cpp + DGDMAKPJAGF__CTOR_OFFSET))(this, FOGMDAHKDOC);
	}

	::System::Boolean DGEFGIFFNID()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDMAKPJAGF_DGEFGIFFNID_OFFSET))(this);
	}

	::System::Boolean JKLGPIKGOLC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDMAKPJAGF_JKLGPIKGOLC_OFFSET))(this);
	}

	::System::Boolean PECLGPDGEGE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDMAKPJAGF_PECLGPDGEGE_OFFSET))(this);
	}
};

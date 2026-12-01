#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GLJEEKMKHFI;

#define FBOPCJAHCNI_DFBBPEFIKLN_JBJPOHCKHBC_OFFSET UNITYSDK_OFFSET(0x13489380)
#define FBOPCJAHCNI_DFBBPEFIKLN__CTOR_OFFSET UNITYSDK_OFFSET(0x13489370)

inline static constexpr unsigned int FBOPCJAHCNI_DFBBPEFIKLN_TypeDefinitionIndex = 87374;

class FBOPCJAHCNI_DFBBPEFIKLN : public ::System::Object
{
public:
	::System::Int32 NPEBDKCKMOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBOPCJAHCNI_DFBBPEFIKLN__CTOR_OFFSET))(this);
	}

	::System::Boolean JBJPOHCKHBC(::GLJEEKMKHFI* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::GLJEEKMKHFI*))((::PBYTE)hIl2Cpp + FBOPCJAHCNI_DFBBPEFIKLN_JBJPOHCKHBC_OFFSET))(this, CLNKAKKJGIA);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IFPCODHLMKL;

#define PKPBBDALPCF_GCFDFKEICGK_KOKNFAEFPKC_OFFSET UNITYSDK_OFFSET(0x1DEE1E40)
#define PKPBBDALPCF_GCFDFKEICGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1DED8D40)

inline static constexpr unsigned int PKPBBDALPCF_GCFDFKEICGK_TypeDefinitionIndex = 52554;

class PKPBBDALPCF_GCFDFKEICGK : public ::System::Object
{
public:
	::System::Int32 CDPMCMPFAJJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBBDALPCF_GCFDFKEICGK__CTOR_OFFSET))(this);
	}

	::System::Boolean KOKNFAEFPKC(::IFPCODHLMKL* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IFPCODHLMKL*))((::PBYTE)hIl2Cpp + PKPBBDALPCF_GCFDFKEICGK_KOKNFAEFPKC_OFFSET))(this, CLNKAKKJGIA);
	}
};

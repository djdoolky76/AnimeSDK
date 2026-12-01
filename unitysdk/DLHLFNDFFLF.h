#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKPKGMHFIMJ;
namespace System { class String; }

#define DLHLFNDFFLF_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0x161CD950)
#define DLHLFNDFFLF_DGHJHKPAOGM_OFFSET UNITYSDK_OFFSET(0x161CD9C0)
#define DLHLFNDFFLF__CTOR_OFFSET UNITYSDK_OFFSET(0x161CDA80)

inline static constexpr unsigned int DLHLFNDFFLF_TypeDefinitionIndex = 68565;

class DLHLFNDFFLF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLHLFNDFFLF__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + DLHLFNDFFLF_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::String* DGHJHKPAOGM(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::String*(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + DLHLFNDFFLF_DGHJHKPAOGM_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}
};

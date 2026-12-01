#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKPKGMHFIMJ;
namespace System { class String; }

#define COLMBOBPFMK_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0x142DADB0)
#define COLMBOBPFMK_DGHJHKPAOGM_OFFSET UNITYSDK_OFFSET(0x142DAF40)
#define COLMBOBPFMK__CTOR_OFFSET UNITYSDK_OFFSET(0x142DB010)

inline static constexpr unsigned int COLMBOBPFMK_TypeDefinitionIndex = 53115;

class COLMBOBPFMK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLMBOBPFMK__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + COLMBOBPFMK_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::String* DGHJHKPAOGM(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::String*(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + COLMBOBPFMK_DGHJHKPAOGM_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}
};

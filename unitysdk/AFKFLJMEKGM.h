#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKPKGMHFIMJ;
namespace System { class String; }

#define AFKFLJMEKGM_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0x1CE77470)
#define AFKFLJMEKGM_DGHJHKPAOGM_OFFSET UNITYSDK_OFFSET(0x1CE774E0)
#define AFKFLJMEKGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE775A0)

inline static constexpr unsigned int AFKFLJMEKGM_TypeDefinitionIndex = 62655;

class AFKFLJMEKGM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKFLJMEKGM__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + AFKFLJMEKGM_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::String* DGHJHKPAOGM(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::String*(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + AFKFLJMEKGM_DGHJHKPAOGM_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}
};

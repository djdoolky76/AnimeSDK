#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKPKGMHFIMJ;
namespace System { class String; }

#define NNMODGIMLHG_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0x14106350)
#define NNMODGIMLHG_DGHJHKPAOGM_OFFSET UNITYSDK_OFFSET(0x141063C0)
#define NNMODGIMLHG__CTOR_OFFSET UNITYSDK_OFFSET(0x14106480)

inline static constexpr unsigned int NNMODGIMLHG_TypeDefinitionIndex = 43899;

class NNMODGIMLHG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMODGIMLHG__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + NNMODGIMLHG_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::String* DGHJHKPAOGM(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::String*(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + NNMODGIMLHG_DGHJHKPAOGM_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}
};

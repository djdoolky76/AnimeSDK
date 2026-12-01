#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKPKGMHFIMJ;
namespace System { class String; }

#define AIHJPGLCNHH_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0x16508470)
#define AIHJPGLCNHH_DGHJHKPAOGM_OFFSET UNITYSDK_OFFSET(0x165084E0)
#define AIHJPGLCNHH__CTOR_OFFSET UNITYSDK_OFFSET(0x165085A0)

inline static constexpr unsigned int AIHJPGLCNHH_TypeDefinitionIndex = 73207;

class AIHJPGLCNHH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIHJPGLCNHH__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + AIHJPGLCNHH_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::String* DGHJHKPAOGM(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::String*(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + AIHJPGLCNHH_DGHJHKPAOGM_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}
};

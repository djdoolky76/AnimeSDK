#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKPKGMHFIMJ;
namespace System { class String; }

#define IBIJGCBKLGD_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0xD034DA0)
#define IBIJGCBKLGD_DGHJHKPAOGM_OFFSET UNITYSDK_OFFSET(0xD034E10)
#define IBIJGCBKLGD__CTOR_OFFSET UNITYSDK_OFFSET(0xD034ED0)

inline static constexpr unsigned int IBIJGCBKLGD_TypeDefinitionIndex = 93683;

class IBIJGCBKLGD : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBIJGCBKLGD__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + IBIJGCBKLGD_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::String* DGHJHKPAOGM(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::String*(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + IBIJGCBKLGD_DGHJHKPAOGM_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}
};

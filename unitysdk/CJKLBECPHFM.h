#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKPKGMHFIMJ;
namespace System { class String; }

#define CJKLBECPHFM_AJLIMGMBDPO_OFFSET UNITYSDK_OFFSET(0x167B9EB0)
#define CJKLBECPHFM_DGHJHKPAOGM_OFFSET UNITYSDK_OFFSET(0x167B9F20)
#define CJKLBECPHFM__CTOR_OFFSET UNITYSDK_OFFSET(0x167B9FE0)

inline static constexpr unsigned int CJKLBECPHFM_TypeDefinitionIndex = 64911;

class CJKLBECPHFM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKLBECPHFM__CTOR_OFFSET))(this);
	}

	::System::Boolean AJLIMGMBDPO(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + CJKLBECPHFM_AJLIMGMBDPO_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}

	::System::String* DGHJHKPAOGM(::DKPKGMHFIMJ* AHIDCPHCPKL, ::System::Int32& GJBACGIIKKD)
	{
		return ((::System::String*(*)(::PVOID, ::DKPKGMHFIMJ*, ::System::Int32&))((::PBYTE)hIl2Cpp + CJKLBECPHFM_DGHJHKPAOGM_OFFSET))(this, AHIDCPHCPKL, GJBACGIIKKD);
	}
};

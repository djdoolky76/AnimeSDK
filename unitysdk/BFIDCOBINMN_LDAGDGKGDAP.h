#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ABCEBOHIDJJ.h"

#define BFIDCOBINMN_LDAGDGKGDAP_COMPARE_OFFSET UNITYSDK_OFFSET(0x16A6C690)
#define BFIDCOBINMN_LDAGDGKGDAP__CTOR_OFFSET UNITYSDK_OFFSET(0x16A6C700)

inline static constexpr unsigned int BFIDCOBINMN_LDAGDGKGDAP_TypeDefinitionIndex = 69523;

class BFIDCOBINMN_LDAGDGKGDAP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDCOBINMN_LDAGDGKGDAP__CTOR_OFFSET))(this);
	}

	::System::Int32 Compare(::ABCEBOHIDJJ CLNKAKKJGIA, ::ABCEBOHIDJJ NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::ABCEBOHIDJJ, ::ABCEBOHIDJJ))((::PBYTE)hIl2Cpp + BFIDCOBINMN_LDAGDGKGDAP_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};

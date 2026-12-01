#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

class LDIAGLIIBOK;
namespace System { class String; }

#define ABCDLIKDIIM_CDHKPNOHCKA_OFFSET UNITYSDK_OFFSET(0x1B37A400)
#define ABCDLIKDIIM_FNAGCEBFFEA_OFFSET UNITYSDK_OFFSET(0x1B37A120)
#define ABCDLIKDIIM_GEHFALKIEDB_OFFSET UNITYSDK_OFFSET(0x1B37A050)
#define ABCDLIKDIIM_GIGPLJJIBCP_OFFSET UNITYSDK_OFFSET(0x1B37A000)
#define ABCDLIKDIIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1B379FF0)

inline static constexpr unsigned int ABCDLIKDIIM_TypeDefinitionIndex = 91896;

class ABCDLIKDIIM : public ::MNAGDKLJNFF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABCDLIKDIIM__CTOR_OFFSET))(this);
	}

	::System::Void GIGPLJJIBCP(::LDIAGLIIBOK* LMKPJECJNHA)
	{
		return ((::System::Void(*)(::PVOID, ::LDIAGLIIBOK*))((::PBYTE)hIl2Cpp + ABCDLIKDIIM_GIGPLJJIBCP_OFFSET))(this, LMKPJECJNHA);
	}

	static ::System::String* FNAGCEBFFEA(::LDIAGLIIBOK* LMKPJECJNHA)
	{
		return ((::System::String*(*)(::LDIAGLIIBOK*))((::PBYTE)hIl2Cpp + ABCDLIKDIIM_FNAGCEBFFEA_OFFSET))(LMKPJECJNHA);
	}

	static ::System::Void CDHKPNOHCKA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ABCDLIKDIIM_CDHKPNOHCKA_OFFSET))();
	}

	static ::System::Void GEHFALKIEDB(::LDIAGLIIBOK* GLOOHDKEGGG)
	{
		return ((::System::Void(*)(::LDIAGLIIBOK*))((::PBYTE)hIl2Cpp + ABCDLIKDIIM_GEHFALKIEDB_OFFSET))(GLOOHDKEGGG);
	}
};

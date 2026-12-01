#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DACILFEAKOF;
namespace System { template <typename T1, typename T2> class Func_2; }

#define CCFPHEFIPIA___C_DEMDNADLBHM_OFFSET UNITYSDK_OFFSET(0x177CC210)
#define CCFPHEFIPIA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x177CC1C0)
#define CCFPHEFIPIA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x177CC200)

inline static constexpr unsigned int CCFPHEFIPIA___c_TypeDefinitionIndex = 91270;

class CCFPHEFIPIA___c : public ::System::Object
{
public:
	static ::System::Func_2<::DACILFEAKOF*, ::DACILFEAKOF*>** StaticGet___9__0_0()
	{
		return (::System::Func_2<::DACILFEAKOF*, ::DACILFEAKOF*>**)Il2CppClass::FromTypeDefinitionIndex(CCFPHEFIPIA___c_TypeDefinitionIndex)->GetStaticField(0x39870);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CCFPHEFIPIA___c_TypeDefinitionIndex)->GetStaticField(0x39878);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCFPHEFIPIA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFPHEFIPIA___C__CTOR_OFFSET))(this);
	}

	::DACILFEAKOF* DEMDNADLBHM(::DACILFEAKOF* OIINPEHKEAP)
	{
		return ((::DACILFEAKOF*(*)(::PVOID, ::DACILFEAKOF*))((::PBYTE)hIl2Cpp + CCFPHEFIPIA___C_DEMDNADLBHM_OFFSET))(this, OIINPEHKEAP);
	}
};

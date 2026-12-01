#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOBENLEFKGP;
namespace System { template <typename T> class Comparison_1; }

#define MKEBBHOGNKB___C_BAIGJNMNFDL_OFFSET UNITYSDK_OFFSET(0x1D2460A0)
#define MKEBBHOGNKB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D246050)
#define MKEBBHOGNKB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D246090)

inline static constexpr unsigned int MKEBBHOGNKB___c_TypeDefinitionIndex = 11103;

class MKEBBHOGNKB___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::EOBENLEFKGP*>** StaticGet___9__13_0()
	{
		return (::System::Comparison_1<::EOBENLEFKGP*>**)Il2CppClass::FromTypeDefinitionIndex(MKEBBHOGNKB___c_TypeDefinitionIndex)->GetStaticField(0x7AB0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MKEBBHOGNKB___c_TypeDefinitionIndex)->GetStaticField(0x7AB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKEBBHOGNKB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEBBHOGNKB___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BAIGJNMNFDL(::EOBENLEFKGP* KMNMBHBFMAD, ::EOBENLEFKGP* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::EOBENLEFKGP*, ::EOBENLEFKGP*))((::PBYTE)hIl2Cpp + MKEBBHOGNKB___C_BAIGJNMNFDL_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};

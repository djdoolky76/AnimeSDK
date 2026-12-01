#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EOBENLEFKGP;
namespace System { template <typename T> class Comparison_1; }

#define BDNBNBDMOAO___C_IKDGOIGAJLI_OFFSET UNITYSDK_OFFSET(0x199670D0)
#define BDNBNBDMOAO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19967080)
#define BDNBNBDMOAO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x199670C0)

inline static constexpr unsigned int BDNBNBDMOAO___c_TypeDefinitionIndex = 86174;

class BDNBNBDMOAO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BDNBNBDMOAO___c_TypeDefinitionIndex)->GetStaticField(0x555F0);
	}
	static ::System::Comparison_1<::EOBENLEFKGP*>** StaticGet___9__24_0()
	{
		return (::System::Comparison_1<::EOBENLEFKGP*>**)Il2CppClass::FromTypeDefinitionIndex(BDNBNBDMOAO___c_TypeDefinitionIndex)->GetStaticField(0x555F8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BDNBNBDMOAO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNBNBDMOAO___C__CTOR_OFFSET))(this);
	}

	::System::Int32 IKDGOIGAJLI(::EOBENLEFKGP* KMNMBHBFMAD, ::EOBENLEFKGP* EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::EOBENLEFKGP*, ::EOBENLEFKGP*))((::PBYTE)hIl2Cpp + BDNBNBDMOAO___C_IKDGOIGAJLI_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};

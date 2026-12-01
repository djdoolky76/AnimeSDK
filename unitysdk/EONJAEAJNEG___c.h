#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FELDDGKOCEM;
class IIFKPDMEKLN;
namespace System { template <typename T1, typename T2> class Action_2; }

#define EONJAEAJNEG___C_COJKOANLPDA_OFFSET UNITYSDK_OFFSET(0x19F50840)
#define EONJAEAJNEG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19F507F0)
#define EONJAEAJNEG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19F50830)

inline static constexpr unsigned int EONJAEAJNEG___c_TypeDefinitionIndex = 42607;

class EONJAEAJNEG___c : public ::System::Object
{
public:
	static ::System::Action_2<::FELDDGKOCEM*, ::IIFKPDMEKLN*>** StaticGet___9__21_0()
	{
		return (::System::Action_2<::FELDDGKOCEM*, ::IIFKPDMEKLN*>**)Il2CppClass::FromTypeDefinitionIndex(EONJAEAJNEG___c_TypeDefinitionIndex)->GetStaticField(0x505C0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EONJAEAJNEG___c_TypeDefinitionIndex)->GetStaticField(0x505C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EONJAEAJNEG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONJAEAJNEG___C__CTOR_OFFSET))(this);
	}

	::System::Void COJKOANLPDA(::FELDDGKOCEM* MDGNKOIMIDJ, ::IIFKPDMEKLN* FJPKKNPLODG)
	{
		return ((::System::Void(*)(::PVOID, ::FELDDGKOCEM*, ::IIFKPDMEKLN*))((::PBYTE)hIl2Cpp + EONJAEAJNEG___C_COJKOANLPDA_OFFSET))(this, MDGNKOIMIDJ, FJPKKNPLODG);
	}
};

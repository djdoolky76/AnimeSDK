#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IGAHIFNBIPP;
class NAGDDKKNCPI;
class PJGMCPGBHDG;
namespace System { template <typename T1, typename T2> class Action_2; }

#define GMKBFPIIGCH___C_CPANMODGFKO_OFFSET UNITYSDK_OFFSET(0x168586F0)
#define GMKBFPIIGCH___C_ILOHGJJFLLG_OFFSET UNITYSDK_OFFSET(0x16858700)
#define GMKBFPIIGCH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x168586A0)
#define GMKBFPIIGCH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x168586E0)

inline static constexpr unsigned int GMKBFPIIGCH___c_TypeDefinitionIndex = 69121;

class GMKBFPIIGCH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GMKBFPIIGCH___c_TypeDefinitionIndex)->GetStaticField(0x41110);
	}
	static ::System::Action_2<::PJGMCPGBHDG*, ::NAGDDKKNCPI*>** StaticGet___9__6_0()
	{
		return (::System::Action_2<::PJGMCPGBHDG*, ::NAGDDKKNCPI*>**)Il2CppClass::FromTypeDefinitionIndex(GMKBFPIIGCH___c_TypeDefinitionIndex)->GetStaticField(0x41118);
	}
	static ::System::Action_2<::PJGMCPGBHDG*, ::IGAHIFNBIPP*>** StaticGet___9__6_1()
	{
		return (::System::Action_2<::PJGMCPGBHDG*, ::IGAHIFNBIPP*>**)Il2CppClass::FromTypeDefinitionIndex(GMKBFPIIGCH___c_TypeDefinitionIndex)->GetStaticField(0x41120);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMKBFPIIGCH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMKBFPIIGCH___C__CTOR_OFFSET))(this);
	}

	::System::Void CPANMODGFKO(::PJGMCPGBHDG* MDGNKOIMIDJ, ::NAGDDKKNCPI* OHICJMIBCBO)
	{
		return ((::System::Void(*)(::PVOID, ::PJGMCPGBHDG*, ::NAGDDKKNCPI*))((::PBYTE)hIl2Cpp + GMKBFPIIGCH___C_CPANMODGFKO_OFFSET))(this, MDGNKOIMIDJ, OHICJMIBCBO);
	}

	::System::Void ILOHGJJFLLG(::PJGMCPGBHDG* MDGNKOIMIDJ, ::IGAHIFNBIPP* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::PJGMCPGBHDG*, ::IGAHIFNBIPP*))((::PBYTE)hIl2Cpp + GMKBFPIIGCH___C_ILOHGJJFLLG_OFFSET))(this, MDGNKOIMIDJ, KFBPOGANABI);
	}
};

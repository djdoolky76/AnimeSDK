#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MCFPMHCEAPP___C_GPOKAEOGMCA_OFFSET UNITYSDK_OFFSET(0x1AFE8310)
#define MCFPMHCEAPP___C_HOHCGFJDHEI_OFFSET UNITYSDK_OFFSET(0x1AFE8230)
#define MCFPMHCEAPP___C_KANDLBKGBFN_OFFSET UNITYSDK_OFFSET(0x1AFE84C0)
#define MCFPMHCEAPP___C_NJGOJPPPKNL_OFFSET UNITYSDK_OFFSET(0x1AFE83F0)
#define MCFPMHCEAPP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AFE81E0)
#define MCFPMHCEAPP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFE8220)

inline static constexpr unsigned int MCFPMHCEAPP___c_TypeDefinitionIndex = 48768;

class MCFPMHCEAPP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MCFPMHCEAPP___c_TypeDefinitionIndex)->GetStaticField(0x3ED10);
	}
	static ::System::Action** StaticGet___9__22_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MCFPMHCEAPP___c_TypeDefinitionIndex)->GetStaticField(0x3ED18);
	}
	static ::System::Action** StaticGet___9__26_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MCFPMHCEAPP___c_TypeDefinitionIndex)->GetStaticField(0x3ED20);
	}
	static ::System::Action** StaticGet___9__22_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MCFPMHCEAPP___c_TypeDefinitionIndex)->GetStaticField(0x3ED28);
	}
	static ::System::Action** StaticGet___9__22_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MCFPMHCEAPP___c_TypeDefinitionIndex)->GetStaticField(0x3ED30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCFPMHCEAPP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFPMHCEAPP___C__CTOR_OFFSET))(this);
	}

	::System::Void HOHCGFJDHEI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFPMHCEAPP___C_HOHCGFJDHEI_OFFSET))(this);
	}

	::System::Void GPOKAEOGMCA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFPMHCEAPP___C_GPOKAEOGMCA_OFFSET))(this);
	}

	::System::Void NJGOJPPPKNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFPMHCEAPP___C_NJGOJPPPKNL_OFFSET))(this);
	}

	::System::Void KANDLBKGBFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFPMHCEAPP___C_KANDLBKGBFN_OFFSET))(this);
	}
};

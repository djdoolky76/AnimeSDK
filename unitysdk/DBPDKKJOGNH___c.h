#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define DBPDKKJOGNH___C_ANNKIBINLGE_OFFSET UNITYSDK_OFFSET(0x18B8CB80)
#define DBPDKKJOGNH___C_CGHLKDINKPO_OFFSET UNITYSDK_OFFSET(0x18B8CBA0)
#define DBPDKKJOGNH___C_OLJBGKOLPIN_OFFSET UNITYSDK_OFFSET(0x18B8CB90)
#define DBPDKKJOGNH___C_PKGBLLMGNON_OFFSET UNITYSDK_OFFSET(0x18B8CBB0)
#define DBPDKKJOGNH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x18B8CB30)
#define DBPDKKJOGNH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x18B8CB70)

inline static constexpr unsigned int DBPDKKJOGNH___c_TypeDefinitionIndex = 60984;

class DBPDKKJOGNH___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__252_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DBPDKKJOGNH___c_TypeDefinitionIndex)->GetStaticField(0x48490);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__69_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DBPDKKJOGNH___c_TypeDefinitionIndex)->GetStaticField(0x48498);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DBPDKKJOGNH___c_TypeDefinitionIndex)->GetStaticField(0x484A0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__252_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DBPDKKJOGNH___c_TypeDefinitionIndex)->GetStaticField(0x484A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBPDKKJOGNH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ANNKIBINLGE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH___C_ANNKIBINLGE_OFFSET))(this);
	}

	::System::Boolean OLJBGKOLPIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH___C_OLJBGKOLPIN_OFFSET))(this);
	}

	::System::Boolean CGHLKDINKPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH___C_CGHLKDINKPO_OFFSET))(this);
	}

	::System::Void PKGBLLMGNON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPDKKJOGNH___C_PKGBLLMGNON_OFFSET))(this);
	}
};

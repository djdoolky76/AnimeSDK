#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define GFMNKGNJGEP___C_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x1C632E00)
#define GFMNKGNJGEP___C_FDHHAKKGFEH_OFFSET UNITYSDK_OFFSET(0x1C632E60)
#define GFMNKGNJGEP___C_GNHLALPHCBA_OFFSET UNITYSDK_OFFSET(0x1C632E20)
#define GFMNKGNJGEP___C_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x1C632E10)
#define GFMNKGNJGEP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C632DB0)
#define GFMNKGNJGEP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C632DF0)

inline static constexpr unsigned int GFMNKGNJGEP___c_TypeDefinitionIndex = 82894;

class GFMNKGNJGEP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GFMNKGNJGEP___c_TypeDefinitionIndex)->GetStaticField(0x4DA60);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GFMNKGNJGEP___c_TypeDefinitionIndex)->GetStaticField(0x4DA68);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_1()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GFMNKGNJGEP___c_TypeDefinitionIndex)->GetStaticField(0x4DA70);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__1_6()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GFMNKGNJGEP___c_TypeDefinitionIndex)->GetStaticField(0x4DA78);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GFMNKGNJGEP___c_TypeDefinitionIndex)->GetStaticField(0x4DA80);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFMNKGNJGEP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMNKGNJGEP___C__CTOR_OFFSET))(this);
	}

	::System::Boolean DHBEGCGNEJI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMNKGNJGEP___C_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::Boolean PNHCFOHDKDE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMNKGNJGEP___C_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::String* GNHLALPHCBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMNKGNJGEP___C_GNHLALPHCBA_OFFSET))(this);
	}

	::System::Boolean FDHHAKKGFEH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFMNKGNJGEP___C_FDHHAKKGFEH_OFFSET))(this);
	}
};

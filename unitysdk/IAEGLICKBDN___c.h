#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define IAEGLICKBDN___C_AMABGIPLCDP_OFFSET UNITYSDK_OFFSET(0xD015C00)
#define IAEGLICKBDN___C_BMFDHHKAEBF_OFFSET UNITYSDK_OFFSET(0xD015C10)
#define IAEGLICKBDN___C_LNNANFDGOEK_OFFSET UNITYSDK_OFFSET(0xD015B80)
#define IAEGLICKBDN___C_NBLDABPGNPL_OFFSET UNITYSDK_OFFSET(0xD015B90)
#define IAEGLICKBDN___C_OOIGJKFBNHH_OFFSET UNITYSDK_OFFSET(0xD015B70)
#define IAEGLICKBDN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD015B20)
#define IAEGLICKBDN___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD015B60)

inline static constexpr unsigned int IAEGLICKBDN___c_TypeDefinitionIndex = 50896;

class IAEGLICKBDN___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_7()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IAEGLICKBDN___c_TypeDefinitionIndex)->GetStaticField(0x3AB80);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__7_1()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(IAEGLICKBDN___c_TypeDefinitionIndex)->GetStaticField(0x3AB88);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IAEGLICKBDN___c_TypeDefinitionIndex)->GetStaticField(0x3AB90);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_8()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IAEGLICKBDN___c_TypeDefinitionIndex)->GetStaticField(0x3AB98);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IAEGLICKBDN___c_TypeDefinitionIndex)->GetStaticField(0x3ABA0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__7_9()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IAEGLICKBDN___c_TypeDefinitionIndex)->GetStaticField(0x3ABA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IAEGLICKBDN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAEGLICKBDN___C__CTOR_OFFSET))(this);
	}

	::System::Boolean OOIGJKFBNHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAEGLICKBDN___C_OOIGJKFBNHH_OFFSET))(this);
	}

	::System::Boolean LNNANFDGOEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAEGLICKBDN___C_LNNANFDGOEK_OFFSET))(this);
	}

	::Foundation::AssetPath NBLDABPGNPL()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + IAEGLICKBDN___C_NBLDABPGNPL_OFFSET))(this);
	}

	::System::Boolean AMABGIPLCDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAEGLICKBDN___C_AMABGIPLCDP_OFFSET))(this);
	}

	::System::Boolean BMFDHHKAEBF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAEGLICKBDN___C_BMFDHHKAEBF_OFFSET))(this);
	}
};

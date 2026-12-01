#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define KFFLACFLEDE___C_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x1B841310)
#define KFFLACFLEDE___C_KIECIOLPGNE_OFFSET UNITYSDK_OFFSET(0x1B8413A0)
#define KFFLACFLEDE___C_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x1B841390)
#define KFFLACFLEDE___C_PNHCFOHDKDE_OFFSET UNITYSDK_OFFSET(0x1B841350)
#define KFFLACFLEDE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B8412C0)
#define KFFLACFLEDE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B841300)

inline static constexpr unsigned int KFFLACFLEDE___c_TypeDefinitionIndex = 83679;

class KFFLACFLEDE___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__1_1()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KFFLACFLEDE___c_TypeDefinitionIndex)->GetStaticField(0x4B3C0);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__1_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KFFLACFLEDE___c_TypeDefinitionIndex)->GetStaticField(0x4B3C8);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KFFLACFLEDE___c_TypeDefinitionIndex)->GetStaticField(0x4B3D0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KFFLACFLEDE___c_TypeDefinitionIndex)->GetStaticField(0x4B3D8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KFFLACFLEDE___c_TypeDefinitionIndex)->GetStaticField(0x4B3E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFFLACFLEDE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFLACFLEDE___C__CTOR_OFFSET))(this);
	}

	::System::String* DHBEGCGNEJI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFLACFLEDE___C_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::String* PNHCFOHDKDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFLACFLEDE___C_PNHCFOHDKDE_OFFSET))(this);
	}

	::System::Boolean MJANKGPMLCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFLACFLEDE___C_MJANKGPMLCA_OFFSET))(this);
	}

	::System::Boolean KIECIOLPGNE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFFLACFLEDE___C_KIECIOLPGNE_OFFSET))(this);
	}
};

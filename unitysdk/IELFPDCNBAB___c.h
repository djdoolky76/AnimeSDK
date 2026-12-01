#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define IELFPDCNBAB___C_DHBEGCGNEJI_OFFSET UNITYSDK_OFFSET(0x19D062A0)
#define IELFPDCNBAB___C_KIECIOLPGNE_OFFSET UNITYSDK_OFFSET(0x19D062B0)
#define IELFPDCNBAB___C_MJANKGPMLCA_OFFSET UNITYSDK_OFFSET(0x19D06290)
#define IELFPDCNBAB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19D06240)
#define IELFPDCNBAB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19D06280)

inline static constexpr unsigned int IELFPDCNBAB___c_TypeDefinitionIndex = 58045;

class IELFPDCNBAB___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_3()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IELFPDCNBAB___c_TypeDefinitionIndex)->GetStaticField(0x4DC30);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IELFPDCNBAB___c_TypeDefinitionIndex)->GetStaticField(0x4DC38);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_2()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IELFPDCNBAB___c_TypeDefinitionIndex)->GetStaticField(0x4DC40);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__1_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(IELFPDCNBAB___c_TypeDefinitionIndex)->GetStaticField(0x4DC48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IELFPDCNBAB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IELFPDCNBAB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean MJANKGPMLCA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IELFPDCNBAB___C_MJANKGPMLCA_OFFSET))(this);
	}

	::System::Boolean DHBEGCGNEJI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IELFPDCNBAB___C_DHBEGCGNEJI_OFFSET))(this);
	}

	::System::Boolean KIECIOLPGNE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IELFPDCNBAB___C_KIECIOLPGNE_OFFSET))(this);
	}
};

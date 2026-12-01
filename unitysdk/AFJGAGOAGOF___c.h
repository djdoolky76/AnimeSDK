#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define AFJGAGOAGOF___C_AIFMHLDNKDC_OFFSET UNITYSDK_OFFSET(0x13A7F5A0)
#define AFJGAGOAGOF___C_BIEPNEEHAKI_OFFSET UNITYSDK_OFFSET(0x13A7F4D0)
#define AFJGAGOAGOF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A7F480)
#define AFJGAGOAGOF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A7F4C0)

inline static constexpr unsigned int AFJGAGOAGOF___c_TypeDefinitionIndex = 77683;

class AFJGAGOAGOF___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__8_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(AFJGAGOAGOF___c_TypeDefinitionIndex)->GetStaticField(0x4EBB0);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__8_1()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(AFJGAGOAGOF___c_TypeDefinitionIndex)->GetStaticField(0x4EBB8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AFJGAGOAGOF___c_TypeDefinitionIndex)->GetStaticField(0x4EBC0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AFJGAGOAGOF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJGAGOAGOF___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath BIEPNEEHAKI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJGAGOAGOF___C_BIEPNEEHAKI_OFFSET))(this);
	}

	::Foundation::AssetPath AIFMHLDNKDC()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJGAGOAGOF___C_AIFMHLDNKDC_OFFSET))(this);
	}
};

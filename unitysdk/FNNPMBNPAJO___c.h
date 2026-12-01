#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define FNNPMBNPAJO___C_KJBLMBDFDJL_OFFSET UNITYSDK_OFFSET(0x16050D50)
#define FNNPMBNPAJO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16050D00)
#define FNNPMBNPAJO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16050D40)

inline static constexpr unsigned int FNNPMBNPAJO___c_TypeDefinitionIndex = 91023;

class FNNPMBNPAJO___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(FNNPMBNPAJO___c_TypeDefinitionIndex)->GetStaticField(0x51C10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FNNPMBNPAJO___c_TypeDefinitionIndex)->GetStaticField(0x51C18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNNPMBNPAJO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNPMBNPAJO___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath KJBLMBDFDJL()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + FNNPMBNPAJO___C_KJBLMBDFDJL_OFFSET))(this);
	}
};

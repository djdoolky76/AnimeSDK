#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define HDCACMDHJPL___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x13CCC330)
#define HDCACMDHJPL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CCC2E0)
#define HDCACMDHJPL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CCC320)

inline static constexpr unsigned int HDCACMDHJPL___c_TypeDefinitionIndex = 65677;

class HDCACMDHJPL___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(HDCACMDHJPL___c_TypeDefinitionIndex)->GetStaticField(0x41170);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HDCACMDHJPL___c_TypeDefinitionIndex)->GetStaticField(0x41178);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDCACMDHJPL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDCACMDHJPL___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + HDCACMDHJPL___C_IMIGBAIBALI_OFFSET))(this);
	}
};

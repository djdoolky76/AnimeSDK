#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define OHMOANFNGAM___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x15E0A990)
#define OHMOANFNGAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E0A940)
#define OHMOANFNGAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0A980)

inline static constexpr unsigned int OHMOANFNGAM___c_TypeDefinitionIndex = 77284;

class OHMOANFNGAM___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(OHMOANFNGAM___c_TypeDefinitionIndex)->GetStaticField(0x3CB90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OHMOANFNGAM___c_TypeDefinitionIndex)->GetStaticField(0x3CB98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHMOANFNGAM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMOANFNGAM___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + OHMOANFNGAM___C_IMIGBAIBALI_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define OOHKHLIEEPN___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x15E2B290)
#define OOHKHLIEEPN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E2B240)
#define OOHKHLIEEPN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E2B280)

inline static constexpr unsigned int OOHKHLIEEPN___c_TypeDefinitionIndex = 45861;

class OOHKHLIEEPN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OOHKHLIEEPN___c_TypeDefinitionIndex)->GetStaticField(0x4C530);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(OOHKHLIEEPN___c_TypeDefinitionIndex)->GetStaticField(0x4C538);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOHKHLIEEPN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOHKHLIEEPN___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + OOHKHLIEEPN___C_IMIGBAIBALI_OFFSET))(this);
	}
};

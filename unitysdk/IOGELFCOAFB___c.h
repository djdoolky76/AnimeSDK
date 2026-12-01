#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define IOGELFCOAFB___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x19C1B120)
#define IOGELFCOAFB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19C1B0D0)
#define IOGELFCOAFB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1B110)

inline static constexpr unsigned int IOGELFCOAFB___c_TypeDefinitionIndex = 69536;

class IOGELFCOAFB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IOGELFCOAFB___c_TypeDefinitionIndex)->GetStaticField(0x41400);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(IOGELFCOAFB___c_TypeDefinitionIndex)->GetStaticField(0x41408);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOGELFCOAFB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGELFCOAFB___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + IOGELFCOAFB___C_ANKEOMONFBP_OFFSET))(this);
	}
};

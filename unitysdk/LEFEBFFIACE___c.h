#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LEFEBFFIACE___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x183C51C0)
#define LEFEBFFIACE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x183C5170)
#define LEFEBFFIACE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x183C51B0)

inline static constexpr unsigned int LEFEBFFIACE___c_TypeDefinitionIndex = 39343;

class LEFEBFFIACE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LEFEBFFIACE___c_TypeDefinitionIndex)->GetStaticField(0x51FA0);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(LEFEBFFIACE___c_TypeDefinitionIndex)->GetStaticField(0x51FA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LEFEBFFIACE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFEBFFIACE___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + LEFEBFFIACE___C_ANKEOMONFBP_OFFSET))(this);
	}
};

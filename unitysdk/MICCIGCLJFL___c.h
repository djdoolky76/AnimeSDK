#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define MICCIGCLJFL___C_NFENAPANACJ_OFFSET UNITYSDK_OFFSET(0x14266CB0)
#define MICCIGCLJFL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14266C60)
#define MICCIGCLJFL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14266CA0)

inline static constexpr unsigned int MICCIGCLJFL___c_TypeDefinitionIndex = 82470;

class MICCIGCLJFL___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(MICCIGCLJFL___c_TypeDefinitionIndex)->GetStaticField(0x53420);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MICCIGCLJFL___c_TypeDefinitionIndex)->GetStaticField(0x53428);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MICCIGCLJFL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MICCIGCLJFL___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath NFENAPANACJ()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MICCIGCLJFL___C_NFENAPANACJ_OFFSET))(this);
	}
};

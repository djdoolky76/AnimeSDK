#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define GGFDDMDGMDC___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x13CA38C0)
#define GGFDDMDGMDC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CA3870)
#define GGFDDMDGMDC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA38B0)

inline static constexpr unsigned int GGFDDMDGMDC___c_TypeDefinitionIndex = 47452;

class GGFDDMDGMDC___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(GGFDDMDGMDC___c_TypeDefinitionIndex)->GetStaticField(0x3A870);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GGFDDMDGMDC___c_TypeDefinitionIndex)->GetStaticField(0x3A878);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGFDDMDGMDC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGFDDMDGMDC___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + GGFDDMDGMDC___C_IMIGBAIBALI_OFFSET))(this);
	}
};

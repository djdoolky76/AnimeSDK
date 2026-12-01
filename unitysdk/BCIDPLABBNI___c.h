#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define BCIDPLABBNI___C_JNGGODCBOMA_OFFSET UNITYSDK_OFFSET(0x179F8DE0)
#define BCIDPLABBNI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x179F8D90)
#define BCIDPLABBNI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x179F8DD0)

inline static constexpr unsigned int BCIDPLABBNI___c_TypeDefinitionIndex = 40034;

class BCIDPLABBNI___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(BCIDPLABBNI___c_TypeDefinitionIndex)->GetStaticField(0x3D410);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BCIDPLABBNI___c_TypeDefinitionIndex)->GetStaticField(0x3D418);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCIDPLABBNI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIDPLABBNI___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath JNGGODCBOMA()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIDPLABBNI___C_JNGGODCBOMA_OFFSET))(this);
	}
};

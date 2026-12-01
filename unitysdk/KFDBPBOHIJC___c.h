#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define KFDBPBOHIJC___C_KJBLMBDFDJL_OFFSET UNITYSDK_OFFSET(0x15B4BFA0)
#define KFDBPBOHIJC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B4BF50)
#define KFDBPBOHIJC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15B4BF90)

inline static constexpr unsigned int KFDBPBOHIJC___c_TypeDefinitionIndex = 60218;

class KFDBPBOHIJC___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(KFDBPBOHIJC___c_TypeDefinitionIndex)->GetStaticField(0x34AF0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KFDBPBOHIJC___c_TypeDefinitionIndex)->GetStaticField(0x34AF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KFDBPBOHIJC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDBPBOHIJC___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath KJBLMBDFDJL()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDBPBOHIJC___C_KJBLMBDFDJL_OFFSET))(this);
	}
};

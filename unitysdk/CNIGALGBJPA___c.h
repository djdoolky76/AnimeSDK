#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define CNIGALGBJPA___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x199F5DD0)
#define CNIGALGBJPA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x199F5D80)
#define CNIGALGBJPA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x199F5DC0)

inline static constexpr unsigned int CNIGALGBJPA___c_TypeDefinitionIndex = 76902;

class CNIGALGBJPA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CNIGALGBJPA___c_TypeDefinitionIndex)->GetStaticField(0x43680);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(CNIGALGBJPA___c_TypeDefinitionIndex)->GetStaticField(0x43688);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNIGALGBJPA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIGALGBJPA___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + CNIGALGBJPA___C_ANKEOMONFBP_OFFSET))(this);
	}
};

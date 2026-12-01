#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define MCPLFPIGCCM___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14DD2B40)
#define MCPLFPIGCCM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DD2AF0)
#define MCPLFPIGCCM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14DD2B30)

inline static constexpr unsigned int MCPLFPIGCCM___c_TypeDefinitionIndex = 60201;

class MCPLFPIGCCM___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(MCPLFPIGCCM___c_TypeDefinitionIndex)->GetStaticField(0x44590);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MCPLFPIGCCM___c_TypeDefinitionIndex)->GetStaticField(0x44598);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCPLFPIGCCM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPLFPIGCCM___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + MCPLFPIGCCM___C_IMIGBAIBALI_OFFSET))(this);
	}
};

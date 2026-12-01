#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define HDKMGNONGDM___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x17E3F330)
#define HDKMGNONGDM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E3F2E0)
#define HDKMGNONGDM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17E3F320)

inline static constexpr unsigned int HDKMGNONGDM___c_TypeDefinitionIndex = 68821;

class HDKMGNONGDM___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(HDKMGNONGDM___c_TypeDefinitionIndex)->GetStaticField(0x4AED0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HDKMGNONGDM___c_TypeDefinitionIndex)->GetStaticField(0x4AED8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDKMGNONGDM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMGNONGDM___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + HDKMGNONGDM___C_IMIGBAIBALI_OFFSET))(this);
	}
};

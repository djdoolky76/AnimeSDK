#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define HABDPLPJCPM___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x1520D0D0)
#define HABDPLPJCPM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1520D080)
#define HABDPLPJCPM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1520D0C0)

inline static constexpr unsigned int HABDPLPJCPM___c_TypeDefinitionIndex = 51730;

class HABDPLPJCPM___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(HABDPLPJCPM___c_TypeDefinitionIndex)->GetStaticField(0x43D90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HABDPLPJCPM___c_TypeDefinitionIndex)->GetStaticField(0x43D98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HABDPLPJCPM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HABDPLPJCPM___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + HABDPLPJCPM___C_ANKEOMONFBP_OFFSET))(this);
	}
};

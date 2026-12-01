#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LIFGHLLIGAD___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x16906370)
#define LIFGHLLIGAD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16906320)
#define LIFGHLLIGAD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16906360)

inline static constexpr unsigned int LIFGHLLIGAD___c_TypeDefinitionIndex = 77403;

class LIFGHLLIGAD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LIFGHLLIGAD___c_TypeDefinitionIndex)->GetStaticField(0x46D40);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(LIFGHLLIGAD___c_TypeDefinitionIndex)->GetStaticField(0x46D48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIFGHLLIGAD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFGHLLIGAD___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFGHLLIGAD___C_ANKEOMONFBP_OFFSET))(this);
	}
};

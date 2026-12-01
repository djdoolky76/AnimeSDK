#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define BADCECDGAHP___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x146E8040)
#define BADCECDGAHP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x146E7FF0)
#define BADCECDGAHP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x146E8030)

inline static constexpr unsigned int BADCECDGAHP___c_TypeDefinitionIndex = 89291;

class BADCECDGAHP___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(BADCECDGAHP___c_TypeDefinitionIndex)->GetStaticField(0x50350);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BADCECDGAHP___c_TypeDefinitionIndex)->GetStaticField(0x50358);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BADCECDGAHP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADCECDGAHP___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + BADCECDGAHP___C_ANKEOMONFBP_OFFSET))(this);
	}
};

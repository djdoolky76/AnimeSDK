#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define OIPGBMPPMCA___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x15E0B400)
#define OIPGBMPPMCA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E0B3B0)
#define OIPGBMPPMCA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0B3F0)

inline static constexpr unsigned int OIPGBMPPMCA___c_TypeDefinitionIndex = 41239;

class OIPGBMPPMCA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OIPGBMPPMCA___c_TypeDefinitionIndex)->GetStaticField(0x51590);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(OIPGBMPPMCA___c_TypeDefinitionIndex)->GetStaticField(0x51598);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OIPGBMPPMCA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPGBMPPMCA___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + OIPGBMPPMCA___C_ANKEOMONFBP_OFFSET))(this);
	}
};

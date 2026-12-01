#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define HLIEDLLIPKI___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x173F0600)
#define HLIEDLLIPKI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x173F05B0)
#define HLIEDLLIPKI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x173F05F0)

inline static constexpr unsigned int HLIEDLLIPKI___c_TypeDefinitionIndex = 40382;

class HLIEDLLIPKI___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(HLIEDLLIPKI___c_TypeDefinitionIndex)->GetStaticField(0x55940);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HLIEDLLIPKI___c_TypeDefinitionIndex)->GetStaticField(0x55948);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLIEDLLIPKI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIEDLLIPKI___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + HLIEDLLIPKI___C_IMIGBAIBALI_OFFSET))(this);
	}
};

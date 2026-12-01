#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define LMDBBGBFGBD___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x16910BF0)
#define LMDBBGBFGBD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16910BA0)
#define LMDBBGBFGBD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16910BE0)

inline static constexpr unsigned int LMDBBGBFGBD___c_TypeDefinitionIndex = 95918;

class LMDBBGBFGBD___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(LMDBBGBFGBD___c_TypeDefinitionIndex)->GetStaticField(0x3B390);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LMDBBGBFGBD___c_TypeDefinitionIndex)->GetStaticField(0x3B398);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LMDBBGBFGBD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDBBGBFGBD___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDBBGBFGBD___C_IMIGBAIBALI_OFFSET))(this);
	}
};

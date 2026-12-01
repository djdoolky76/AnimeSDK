#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define HLEJINPJKAM___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x16975A80)
#define HLEJINPJKAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16975A30)
#define HLEJINPJKAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16975A70)

inline static constexpr unsigned int HLEJINPJKAM___c_TypeDefinitionIndex = 49658;

class HLEJINPJKAM___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(HLEJINPJKAM___c_TypeDefinitionIndex)->GetStaticField(0x4F3E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HLEJINPJKAM___c_TypeDefinitionIndex)->GetStaticField(0x4F3E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLEJINPJKAM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLEJINPJKAM___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + HLEJINPJKAM___C_IMIGBAIBALI_OFFSET))(this);
	}
};

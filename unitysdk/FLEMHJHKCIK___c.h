#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define FLEMHJHKCIK___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x12D65DB0)
#define FLEMHJHKCIK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12D65D60)
#define FLEMHJHKCIK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12D65DA0)

inline static constexpr unsigned int FLEMHJHKCIK___c_TypeDefinitionIndex = 81797;

class FLEMHJHKCIK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FLEMHJHKCIK___c_TypeDefinitionIndex)->GetStaticField(0x3A690);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(FLEMHJHKCIK___c_TypeDefinitionIndex)->GetStaticField(0x3A698);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLEMHJHKCIK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMHJHKCIK___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + FLEMHJHKCIK___C_IMIGBAIBALI_OFFSET))(this);
	}
};

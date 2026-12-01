#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define GCHHEPPIEJH___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x13B82530)
#define GCHHEPPIEJH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13B824E0)
#define GCHHEPPIEJH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13B82520)

inline static constexpr unsigned int GCHHEPPIEJH___c_TypeDefinitionIndex = 91328;

class GCHHEPPIEJH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GCHHEPPIEJH___c_TypeDefinitionIndex)->GetStaticField(0x33880);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(GCHHEPPIEJH___c_TypeDefinitionIndex)->GetStaticField(0x33888);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCHHEPPIEJH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHHEPPIEJH___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHHEPPIEJH___C_IMIGBAIBALI_OFFSET))(this);
	}
};

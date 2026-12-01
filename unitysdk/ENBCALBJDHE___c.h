#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define ENBCALBJDHE___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x156D9D40)
#define ENBCALBJDHE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x156D9CF0)
#define ENBCALBJDHE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x156D9D30)

inline static constexpr unsigned int ENBCALBJDHE___c_TypeDefinitionIndex = 77618;

class ENBCALBJDHE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ENBCALBJDHE___c_TypeDefinitionIndex)->GetStaticField(0x3DA00);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(ENBCALBJDHE___c_TypeDefinitionIndex)->GetStaticField(0x3DA08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ENBCALBJDHE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBCALBJDHE___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + ENBCALBJDHE___C_IMIGBAIBALI_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define PEOBNLPJLNI___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1B8B4F60)
#define PEOBNLPJLNI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B8B4F10)
#define PEOBNLPJLNI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B4F50)

inline static constexpr unsigned int PEOBNLPJLNI___c_TypeDefinitionIndex = 49620;

class PEOBNLPJLNI___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(PEOBNLPJLNI___c_TypeDefinitionIndex)->GetStaticField(0x4E970);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PEOBNLPJLNI___c_TypeDefinitionIndex)->GetStaticField(0x4E978);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEOBNLPJLNI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEOBNLPJLNI___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + PEOBNLPJLNI___C_IMIGBAIBALI_OFFSET))(this);
	}
};

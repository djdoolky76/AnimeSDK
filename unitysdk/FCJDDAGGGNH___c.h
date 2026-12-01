#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define FCJDDAGGGNH___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x17EAC1D0)
#define FCJDDAGGGNH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17EAC180)
#define FCJDDAGGGNH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17EAC1C0)

inline static constexpr unsigned int FCJDDAGGGNH___c_TypeDefinitionIndex = 40197;

class FCJDDAGGGNH___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(FCJDDAGGGNH___c_TypeDefinitionIndex)->GetStaticField(0x4F180);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FCJDDAGGGNH___c_TypeDefinitionIndex)->GetStaticField(0x4F188);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCJDDAGGGNH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJDDAGGGNH___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJDDAGGGNH___C_IMIGBAIBALI_OFFSET))(this);
	}
};

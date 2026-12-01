#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define EEFMAMMACFK___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x17156870)
#define EEFMAMMACFK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17156820)
#define EEFMAMMACFK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17156860)

inline static constexpr unsigned int EEFMAMMACFK___c_TypeDefinitionIndex = 75783;

class EEFMAMMACFK___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(EEFMAMMACFK___c_TypeDefinitionIndex)->GetStaticField(0x43A00);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EEFMAMMACFK___c_TypeDefinitionIndex)->GetStaticField(0x43A08);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEFMAMMACFK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFMAMMACFK___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFMAMMACFK___C_IMIGBAIBALI_OFFSET))(this);
	}
};

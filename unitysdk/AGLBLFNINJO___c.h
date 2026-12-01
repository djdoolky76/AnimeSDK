#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define AGLBLFNINJO___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x146A5EE0)
#define AGLBLFNINJO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x146A5E90)
#define AGLBLFNINJO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x146A5ED0)

inline static constexpr unsigned int AGLBLFNINJO___c_TypeDefinitionIndex = 51317;

class AGLBLFNINJO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AGLBLFNINJO___c_TypeDefinitionIndex)->GetStaticField(0x502A0);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(AGLBLFNINJO___c_TypeDefinitionIndex)->GetStaticField(0x502A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AGLBLFNINJO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLBLFNINJO___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + AGLBLFNINJO___C_IMIGBAIBALI_OFFSET))(this);
	}
};

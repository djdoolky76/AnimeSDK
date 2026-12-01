#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define FBCFGIKMCJB___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x19BB1850)
#define FBCFGIKMCJB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19BB1800)
#define FBCFGIKMCJB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB1840)

inline static constexpr unsigned int FBCFGIKMCJB___c_TypeDefinitionIndex = 81063;

class FBCFGIKMCJB___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(FBCFGIKMCJB___c_TypeDefinitionIndex)->GetStaticField(0x3DA80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FBCFGIKMCJB___c_TypeDefinitionIndex)->GetStaticField(0x3DA88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FBCFGIKMCJB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCFGIKMCJB___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + FBCFGIKMCJB___C_IMIGBAIBALI_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define GFIGGJPGIHE___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x197A4D60)
#define GFIGGJPGIHE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x197A4D10)
#define GFIGGJPGIHE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x197A4D50)

inline static constexpr unsigned int GFIGGJPGIHE___c_TypeDefinitionIndex = 70865;

class GFIGGJPGIHE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GFIGGJPGIHE___c_TypeDefinitionIndex)->GetStaticField(0x54DD0);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(GFIGGJPGIHE___c_TypeDefinitionIndex)->GetStaticField(0x54DD8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFIGGJPGIHE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIGGJPGIHE___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIGGJPGIHE___C_IMIGBAIBALI_OFFSET))(this);
	}
};

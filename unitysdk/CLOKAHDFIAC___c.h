#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define CLOKAHDFIAC___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x176343D0)
#define CLOKAHDFIAC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17634380)
#define CLOKAHDFIAC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x176343C0)

inline static constexpr unsigned int CLOKAHDFIAC___c_TypeDefinitionIndex = 59687;

class CLOKAHDFIAC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CLOKAHDFIAC___c_TypeDefinitionIndex)->GetStaticField(0x39B70);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(CLOKAHDFIAC___c_TypeDefinitionIndex)->GetStaticField(0x39B78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLOKAHDFIAC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOKAHDFIAC___C_IMIGBAIBALI_OFFSET))(this);
	}
};

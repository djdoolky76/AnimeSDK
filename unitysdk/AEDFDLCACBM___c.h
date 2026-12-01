#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define AEDFDLCACBM___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1D107760)
#define AEDFDLCACBM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D107710)
#define AEDFDLCACBM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D107750)

inline static constexpr unsigned int AEDFDLCACBM___c_TypeDefinitionIndex = 67766;

class AEDFDLCACBM___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AEDFDLCACBM___c_TypeDefinitionIndex)->GetStaticField(0x406A0);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(AEDFDLCACBM___c_TypeDefinitionIndex)->GetStaticField(0x406A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEDFDLCACBM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDFDLCACBM___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDFDLCACBM___C_IMIGBAIBALI_OFFSET))(this);
	}
};

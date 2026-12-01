#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define EKAHHMACDDI___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x1BACF030)
#define EKAHHMACDDI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BACEFE0)
#define EKAHHMACDDI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1BACF020)

inline static constexpr unsigned int EKAHHMACDDI___c_TypeDefinitionIndex = 71379;

class EKAHHMACDDI___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(EKAHHMACDDI___c_TypeDefinitionIndex)->GetStaticField(0x3A3E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EKAHHMACDDI___c_TypeDefinitionIndex)->GetStaticField(0x3A3E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EKAHHMACDDI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAHHMACDDI___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAHHMACDDI___C_ANKEOMONFBP_OFFSET))(this);
	}
};

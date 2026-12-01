#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NGOKMLAMFMN___C_ANKEOMONFBP_OFFSET UNITYSDK_OFFSET(0x14FED290)
#define NGOKMLAMFMN___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FED240)
#define NGOKMLAMFMN___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14FED280)

inline static constexpr unsigned int NGOKMLAMFMN___c_TypeDefinitionIndex = 55723;

class NGOKMLAMFMN___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NGOKMLAMFMN___c_TypeDefinitionIndex)->GetStaticField(0x4C270);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(NGOKMLAMFMN___c_TypeDefinitionIndex)->GetStaticField(0x4C278);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGOKMLAMFMN___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGOKMLAMFMN___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath ANKEOMONFBP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + NGOKMLAMFMN___C_ANKEOMONFBP_OFFSET))(this);
	}
};

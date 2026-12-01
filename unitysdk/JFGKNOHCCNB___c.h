#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define JFGKNOHCCNB___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14D957B0)
#define JFGKNOHCCNB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D95760)
#define JFGKNOHCCNB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D957A0)

inline static constexpr unsigned int JFGKNOHCCNB___c_TypeDefinitionIndex = 83543;

class JFGKNOHCCNB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JFGKNOHCCNB___c_TypeDefinitionIndex)->GetStaticField(0x34570);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(JFGKNOHCCNB___c_TypeDefinitionIndex)->GetStaticField(0x34578);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JFGKNOHCCNB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGKNOHCCNB___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + JFGKNOHCCNB___C_IMIGBAIBALI_OFFSET))(this);
	}
};

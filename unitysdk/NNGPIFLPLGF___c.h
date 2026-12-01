#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Func_1; }

#define NNGPIFLPLGF___C_AGACHPOJBGP_OFFSET UNITYSDK_OFFSET(0x132E1560)
#define NNGPIFLPLGF___C_BLDIPLOBIAP_OFFSET UNITYSDK_OFFSET(0x132E1690)
#define NNGPIFLPLGF___C_CMJEJGFKABH_OFFSET UNITYSDK_OFFSET(0x132E1700)
#define NNGPIFLPLGF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x132E1510)
#define NNGPIFLPLGF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x132E1550)

inline static constexpr unsigned int NNGPIFLPLGF___c_TypeDefinitionIndex = 88849;

class NNGPIFLPLGF___c : public ::System::Object
{
public:
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__20_6()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(NNGPIFLPLGF___c_TypeDefinitionIndex)->GetStaticField(0x428B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NNGPIFLPLGF___c_TypeDefinitionIndex)->GetStaticField(0x428B8);
	}
	static ::System::Action** StaticGet___9__32_1()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NNGPIFLPLGF___c_TypeDefinitionIndex)->GetStaticField(0x428C0);
	}
	static ::System::Action** StaticGet___9__52_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NNGPIFLPLGF___c_TypeDefinitionIndex)->GetStaticField(0x428C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NNGPIFLPLGF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF___C__CTOR_OFFSET))(this);
	}

	::System::Void AGACHPOJBGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF___C_AGACHPOJBGP_OFFSET))(this);
	}

	::Foundation::AssetPath BLDIPLOBIAP()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF___C_BLDIPLOBIAP_OFFSET))(this);
	}

	::System::Void CMJEJGFKABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF___C_CMJEJGFKABH_OFFSET))(this);
	}
};

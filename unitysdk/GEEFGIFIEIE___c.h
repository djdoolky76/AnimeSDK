#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigUIAdapt; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define GEEFGIFIEIE___C_DNPBGGMMOHC_OFFSET UNITYSDK_OFFSET(0x13B84E80)
#define GEEFGIFIEIE___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x13B84DB0)
#define GEEFGIFIEIE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13B84D60)
#define GEEFGIFIEIE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13B84DA0)

inline static constexpr unsigned int GEEFGIFIEIE___c_TypeDefinitionIndex = 68127;

class GEEFGIFIEIE___c : public ::System::Object
{
public:
	static ::System::Action_1<::MoleMole::ConfigUIAdapt*>** StaticGet___9__2_1()
	{
		return (::System::Action_1<::MoleMole::ConfigUIAdapt*>**)Il2CppClass::FromTypeDefinitionIndex(GEEFGIFIEIE___c_TypeDefinitionIndex)->GetStaticField(0x3A7D0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GEEFGIFIEIE___c_TypeDefinitionIndex)->GetStaticField(0x3A7D8);
	}
	static ::System::Func_1<::Foundation::AssetPath>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(GEEFGIFIEIE___c_TypeDefinitionIndex)->GetStaticField(0x3A7E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GEEFGIFIEIE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFGIFIEIE___C__CTOR_OFFSET))(this);
	}

	::Foundation::AssetPath IMIGBAIBALI()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFGIFIEIE___C_IMIGBAIBALI_OFFSET))(this);
	}

	::System::Void DNPBGGMMOHC(::MoleMole::ConfigUIAdapt* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIAdapt*))((::PBYTE)hIl2Cpp + GEEFGIFIEIE___C_DNPBGGMMOHC_OFFSET))(this, HBJOMBHDEDL);
	}
};

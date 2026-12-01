#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigBuffMisc; }
namespace System { template <typename T> class Func_1; }

#define GBCLCLJAOJH___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1575EFC0)
#define GBCLCLJAOJH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1575EF70)
#define GBCLCLJAOJH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1575EFB0)

inline static constexpr unsigned int GBCLCLJAOJH___c_TypeDefinitionIndex = 69580;

class GBCLCLJAOJH___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::Config::ConfigBuffMisc*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::ConfigBuffMisc*>**)Il2CppClass::FromTypeDefinitionIndex(GBCLCLJAOJH___c_TypeDefinitionIndex)->GetStaticField(0x4F2B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GBCLCLJAOJH___c_TypeDefinitionIndex)->GetStaticField(0x4F2B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBCLCLJAOJH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCLCLJAOJH___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigBuffMisc* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::ConfigBuffMisc*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCLCLJAOJH___C_IMIGBAIBALI_OFFSET))(this);
	}
};

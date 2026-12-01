#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class GamifiedPropConfig; }
namespace System { template <typename T> class Func_1; }

#define ACGEMEFPNNF___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x14693780)
#define ACGEMEFPNNF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14693730)
#define ACGEMEFPNNF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14693770)

inline static constexpr unsigned int ACGEMEFPNNF___c_TypeDefinitionIndex = 66487;

class ACGEMEFPNNF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ACGEMEFPNNF___c_TypeDefinitionIndex)->GetStaticField(0x50240);
	}
	static ::System::Func_1<::MoleMole::Config::GamifiedPropConfig*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::Config::GamifiedPropConfig*>**)Il2CppClass::FromTypeDefinitionIndex(ACGEMEFPNNF___c_TypeDefinitionIndex)->GetStaticField(0x50248);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACGEMEFPNNF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGEMEFPNNF___C__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::GamifiedPropConfig* IMIGBAIBALI()
	{
		return ((::MoleMole::Config::GamifiedPropConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACGEMEFPNNF___C_IMIGBAIBALI_OFFSET))(this);
	}
};

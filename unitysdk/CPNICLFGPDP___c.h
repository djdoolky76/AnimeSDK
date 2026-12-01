#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigBubbleGroup; }
namespace System { template <typename T> class Func_1; }

#define CPNICLFGPDP___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x103F6690)
#define CPNICLFGPDP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x103F6640)
#define CPNICLFGPDP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x103F6680)

inline static constexpr unsigned int CPNICLFGPDP___c_TypeDefinitionIndex = 63467;

class CPNICLFGPDP___c : public ::System::Object
{
public:
	static ::System::Func_1<::MoleMole::ConfigBubbleGroup*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::MoleMole::ConfigBubbleGroup*>**)Il2CppClass::FromTypeDefinitionIndex(CPNICLFGPDP___c_TypeDefinitionIndex)->GetStaticField(0x52D80);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CPNICLFGPDP___c_TypeDefinitionIndex)->GetStaticField(0x52D88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CPNICLFGPDP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNICLFGPDP___C__CTOR_OFFSET))(this);
	}

	::MoleMole::ConfigBubbleGroup* IMIGBAIBALI()
	{
		return ((::MoleMole::ConfigBubbleGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNICLFGPDP___C_IMIGBAIBALI_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAbilityTargetData; }
namespace System { template <typename T> class Comparison_1; }

#define INECDDFANPL___C_BHKBLIDEHNH_OFFSET UNITYSDK_OFFSET(0x14D738D0)
#define INECDDFANPL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D73880)
#define INECDDFANPL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D738C0)

inline static constexpr unsigned int INECDDFANPL___c_TypeDefinitionIndex = 51238;

class INECDDFANPL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(INECDDFANPL___c_TypeDefinitionIndex)->GetStaticField(0x34350);
	}
	static ::System::Comparison_1<::MoleMole::Config::ConfigAbilityTargetData*>** StaticGet___9__3_0()
	{
		return (::System::Comparison_1<::MoleMole::Config::ConfigAbilityTargetData*>**)Il2CppClass::FromTypeDefinitionIndex(INECDDFANPL___c_TypeDefinitionIndex)->GetStaticField(0x34358);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INECDDFANPL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INECDDFANPL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 BHKBLIDEHNH(::MoleMole::Config::ConfigAbilityTargetData* MFEOJNNGIHC, ::MoleMole::Config::ConfigAbilityTargetData* APPCCFKOPPD)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::ConfigAbilityTargetData*, ::MoleMole::Config::ConfigAbilityTargetData*))((::PBYTE)hIl2Cpp + INECDDFANPL___C_BHKBLIDEHNH_OFFSET))(this, MFEOJNNGIHC, APPCCFKOPPD);
	}
};

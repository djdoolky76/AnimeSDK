#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigInLevelCustomized; }
namespace System { class Action; }

#define DHPGOOPIJJO_PMNPAFNIOMH_BEGIIJMFKMO_OFFSET UNITYSDK_OFFSET(0x12EE5160)
#define DHPGOOPIJJO_PMNPAFNIOMH__CTOR_OFFSET UNITYSDK_OFFSET(0x12EE5150)

inline static constexpr unsigned int DHPGOOPIJJO_PMNPAFNIOMH_TypeDefinitionIndex = 64023;

class DHPGOOPIJJO_PMNPAFNIOMH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPGOOPIJJO_PMNPAFNIOMH__CTOR_OFFSET))(this);
	}

	::System::Void BEGIIJMFKMO(::MoleMole::ConfigInLevelCustomized* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigInLevelCustomized*))((::PBYTE)hIl2Cpp + DHPGOOPIJJO_PMNPAFNIOMH_BEGIIJMFKMO_OFFSET))(this, HBJOMBHDEDL);
	}
};

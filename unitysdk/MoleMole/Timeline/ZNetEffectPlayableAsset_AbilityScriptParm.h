#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIOJDIJDLPK.h"
#include "unitysdk/System/Object.h"

class IAFEEECMPED;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class EffectAutoDynamicValue; }
namespace System { class String; }

#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_ABILITYSCRIPTPARM__CTOR_OFFSET UNITYSDK_OFFSET(0x17D77A50)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ZNetEffectPlayableAsset_AbilityScriptParm_TypeDefinitionIndex = 50028;

	class ZNetEffectPlayableAsset_AbilityScriptParm : public ::System::Object
	{
	public:
		::System::String* AttachPointName; // 0x10
		::MoleMole::Config::ConfigPosRot* FireEffectPosRot; // 0x18
		::IAFEEECMPED* EffectScale; // 0x20
		::MoleMole::Config::EffectAutoDynamicValue* EffectAutoDynamic; // 0x28
		::CIOJDIJDLPK EffectOwner; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_ABILITYSCRIPTPARM__CTOR_OFFSET))(this);
		}
	};
}

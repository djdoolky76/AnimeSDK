#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_VOSEQCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA24150)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ZNetEffectPlayableAsset_VOSeqConfig_TypeDefinitionIndex = 50029;

	class ZNetEffectPlayableAsset_VOSeqConfig : public ::System::Object
	{
	public:
		::System::Int32 endDelay; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_VOSEQCONFIG__CTOR_OFFSET))(this);
		}
	};
}

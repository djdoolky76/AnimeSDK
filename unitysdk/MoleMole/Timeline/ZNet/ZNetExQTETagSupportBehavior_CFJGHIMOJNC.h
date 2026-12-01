#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Renderer; }

#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_CFJGHIMOJNC_MGLBELBOILN_OFFSET UNITYSDK_OFFSET(0x1C491EF0)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_CFJGHIMOJNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C491EE0)

namespace MoleMole::Timeline::ZNet
{
	inline static constexpr unsigned int ZNetExQTETagSupportBehavior_CFJGHIMOJNC_TypeDefinitionIndex = 65366;

	class ZNetExQTETagSupportBehavior_CFJGHIMOJNC : public ::System::Object
	{
	public:
		::System::Boolean MONCHGMGEEA; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_CFJGHIMOJNC__CTOR_OFFSET))(this);
		}

		::System::Void MGLBELBOILN(::UnityEngine::Renderer* EHFMEBFEKIL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_CFJGHIMOJNC_MGLBELBOILN_OFFSET))(this, EHFMEBFEKIL);
		}
	};
}

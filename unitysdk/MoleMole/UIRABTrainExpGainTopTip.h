#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GeneralTopTipShow.h"

class AJOKIELHBAN;

#define MOLEMOLE_UIRABTRAINEXPGAINTOPTIP_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x15819530)
#define MOLEMOLE_UIRABTRAINEXPGAINTOPTIP__CTOR_OFFSET UNITYSDK_OFFSET(0x15819510)
#define MOLEMOLE_UIRABTRAINEXPGAINTOPTIP___BASE_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x15819950)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABTrainExpGainTopTip_TypeDefinitionIndex = 68216;

	class UIRABTrainExpGainTopTip : public ::MoleMole::GeneralTopTipShow
	{
	public:
		::AJOKIELHBAN* _context; // 0x30

		::System::Void _ctor(::AJOKIELHBAN* context)
		{
			return ((::System::Void(*)(::PVOID, ::AJOKIELHBAN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABTRAINEXPGAINTOPTIP__CTOR_OFFSET))(this, context);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABTRAINEXPGAINTOPTIP_ONPROCESS_OFFSET))(this);
		}

		::System::Void __base_OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABTRAINEXPGAINTOPTIP___BASE_ONPROCESS_OFFSET))(this);
		}
	};
}

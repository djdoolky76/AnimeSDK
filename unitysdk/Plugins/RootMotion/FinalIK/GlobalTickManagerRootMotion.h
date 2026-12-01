#pragma once
#include "unitysdk/unitysdk.h"

class BFHAMNLGDBP;
namespace RootMotion::FinalIK { class LookController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class FKLGGAPCBFC_1;

#define PLUGINS_ROOTMOTION_FINALIK_GLOBALTICKMANAGERROOTMOTION_INITDELAYREFRESHLIST_OFFSET UNITYSDK_OFFSET(0x215D0CA0)
#define PLUGINS_ROOTMOTION_FINALIK_GLOBALTICKMANAGERROOTMOTION_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x215D0CF0)
#define PLUGINS_ROOTMOTION_FINALIK_GLOBALTICKMANAGERROOTMOTION__CTOR_OFFSET UNITYSDK_OFFSET(0x215D0D30)

namespace Plugins::RootMotion::FinalIK
{
	inline static constexpr unsigned int GlobalTickManagerRootMotion_TypeDefinitionIndex = 37890;

	class GlobalTickManagerRootMotion
	{
	public:
		::FKLGGAPCBFC_1<::RootMotion::FinalIK::LookController*>* _lookControllers; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLUGINS_ROOTMOTION_FINALIK_GLOBALTICKMANAGERROOTMOTION__CTOR_OFFSET))(this);
		}

		::System::Void InitDelayRefreshList(::System::Collections::Generic::List_1<::BFHAMNLGDBP*>* delayRefreshList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::BFHAMNLGDBP*>*))((::PBYTE)hIl2Cpp + PLUGINS_ROOTMOTION_FINALIK_GLOBALTICKMANAGERROOTMOTION_INITDELAYREFRESHLIST_OFFSET))(this, delayRefreshList);
		}

		::System::Void OnLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLUGINS_ROOTMOTION_FINALIK_GLOBALTICKMANAGERROOTMOTION_ONLATEUPDATE_OFFSET))(this);
		}
	};
}

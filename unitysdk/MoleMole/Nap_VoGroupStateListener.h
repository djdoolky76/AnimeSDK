#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HEBECEEEIGA.h"
#include "unitysdk/MHACDNLCMHG.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/Foundation/ViewObject/Subsystem/GroupStateChangeData.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define MOLEMOLE_NAP_VOGROUPSTATELISTENER_AJDLMDGLCAB_OFFSET UNITYSDK_OFFSET(0x148114E0)
#define MOLEMOLE_NAP_VOGROUPSTATELISTENER_AWAKE_OFFSET UNITYSDK_OFFSET(0x14810D00)
#define MOLEMOLE_NAP_VOGROUPSTATELISTENER_DIHOPONNKIF_OFFSET UNITYSDK_OFFSET(0x14811280)
#define MOLEMOLE_NAP_VOGROUPSTATELISTENER_EVALUATE_OFFSET UNITYSDK_OFFSET(0x14811300)
#define MOLEMOLE_NAP_VOGROUPSTATELISTENER_GET_LASTRESULT_OFFSET UNITYSDK_OFFSET(0x14810CF0)
#define MOLEMOLE_NAP_VOGROUPSTATELISTENER_KHALMMLHOJF_OFFSET UNITYSDK_OFFSET(0x148114A0)
#define MOLEMOLE_NAP_VOGROUPSTATELISTENER_MPBBCPDHNHF_OFFSET UNITYSDK_OFFSET(0x14811450)
#define MOLEMOLE_NAP_VOGROUPSTATELISTENER_NHLBLICFOPK_OFFSET UNITYSDK_OFFSET(0x14810DC0)
#define MOLEMOLE_NAP_VOGROUPSTATELISTENER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14811030)
#define MOLEMOLE_NAP_VOGROUPSTATELISTENER_ONGROUPSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x14811190)
#define MOLEMOLE_NAP_VOGROUPSTATELISTENER__CTOR_OFFSET UNITYSDK_OFFSET(0x148113F0)

namespace MoleMole
{
	inline static constexpr unsigned int Nap_VoGroupStateListener_TypeDefinitionIndex = 58647;

	class Nap_VoGroupStateListener : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* JLDGAIPEBPI; // 0x0
		::System::UInt32 GroupID; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* GroupState; // 0x20
		::System::Int32 StateValue; // 0x28
		::MHACDNLCMHG CompareType; // 0x2C
		::HEBECEEEIGA TriggerTimes; // 0x30
		::System::Boolean _MCCLICKEHGE_k__BackingField; // 0x34
		::System::Boolean BIJFPOOILNK; // 0x35

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAP_VOGROUPSTATELISTENER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_LastResult()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAP_VOGROUPSTATELISTENER_GET_LASTRESULT_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAP_VOGROUPSTATELISTENER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAP_VOGROUPSTATELISTENER_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnGroupStateChanged(::Foundation::ViewObject::Subsystem::GroupStateChangeData PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::Subsystem::GroupStateChangeData))((::PBYTE)hIl2Cpp + MOLEMOLE_NAP_VOGROUPSTATELISTENER_ONGROUPSTATECHANGED_OFFSET))(this, PHHDCIKMJBO);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAP_VOGROUPSTATELISTENER_EVALUATE_OFFSET))(this);
		}

		::System::Void NHLBLICFOPK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAP_VOGROUPSTATELISTENER_NHLBLICFOPK_OFFSET))(this);
		}

		::System::Void DIHOPONNKIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAP_VOGROUPSTATELISTENER_DIHOPONNKIF_OFFSET))(this);
		}

		::System::Void MPBBCPDHNHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_NAP_VOGROUPSTATELISTENER_MPBBCPDHNHF_OFFSET))(this);
		}

		::System::Void KHALMMLHOJF(::System::Boolean GDNNCNNHOIB, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>* DFKFICNPDFF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_NAP_VOGROUPSTATELISTENER_KHALMMLHOJF_OFFSET))(this, GDNNCNNHOIB, DFKFICNPDFF);
		}

		::System::Void AJDLMDGLCAB(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_NAP_VOGROUPSTATELISTENER_AJDLMDGLCAB_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}

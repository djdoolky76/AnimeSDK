#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEJHEJMNGBO.h"
#include "unitysdk/POMJONGOIDF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Timeline/ZNetEffectPlayableAsset_FollowControl_OAEBJKIEIFA.h"

namespace MoleMole::Config::EffectPattern { class MonoEffectPluginFollowSoData_New; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset; }
namespace Sirenix::OdinInspector { template <typename T> class ValueDropdownList_1; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_AMCCHBJHAFN_OFFSET UNITYSDK_OFFSET(0x1D2E4410)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_DEGCABJEHGE_OFFSET UNITYSDK_OFFSET(0x1D2E55E0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_GDLFADBJCPE_OFFSET UNITYSDK_OFFSET(0x1D2E4F60)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_GET_BINDINGTRANS_OFFSET UNITYSDK_OFFSET(0x1D2E40B0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_GET_UNATTACHENDFRAME_OFFSET UNITYSDK_OFFSET(0x1D2E5290)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_GET_UNATTACHMAXENDFRAME_OFFSET UNITYSDK_OFFSET(0x1D2E4FA0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_GET_USEUNATTACHCONFIG_OFFSET UNITYSDK_OFFSET(0x1D2E4BA0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_HEHDJBHFIGL_OFFSET UNITYSDK_OFFSET(0x1D2E4C90)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_KFIJNCBDHGK_OFFSET UNITYSDK_OFFSET(0x1D2E5630)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_LFICPJIHOCF_OFFSET UNITYSDK_OFFSET(0x1D2E4980)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_OLFFKNFGGEJ_OFFSET UNITYSDK_OFFSET(0x1D2E4560)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_SET_BINDINGTRANS_OFFSET UNITYSDK_OFFSET(0x1D2E45C0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_SET_UNATTACHENDFRAME_OFFSET UNITYSDK_OFFSET(0x1D2E53D0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_SET_UNATTACHMAXENDFRAME_OFFSET UNITYSDK_OFFSET(0x1D2E50E0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_SET_USEUNATTACHCONFIG_OFFSET UNITYSDK_OFFSET(0x1D2E4CE0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2E5580)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ZNetEffectPlayableAsset_FollowControl_TypeDefinitionIndex = 50026;

	class ZNetEffectPlayableAsset_FollowControl : public ::System::Object
	{
	public:
		// static const ::System::String* UN_ATTACH_GROUP_NAME; // 0x0
		::System::Boolean _isDynamicBindPoint; // 0x10
		::System::Boolean followCamera; // 0x11
		::System::Byte _padding0[0x6];
		::System::String* sceneFollowPath; // 0x18
		::System::String* logicBindPointName; // 0x20
		::System::String* bindingPath; // 0x28
		::JEJHEJMNGBO Option; // 0x30
		::POMJONGOIDF posOffsetRelativeOption; // 0x34
		::POMJONGOIDF angleOffsetRelativeOption; // 0x38
		::System::Boolean OnlyFirstFrame; // 0x3C
		::System::Byte _padding1[0x3];
		::UnityEngine::GameObject* m_stGoCtx; // 0x40
		::System::String* m_sFxPath; // 0x48
		::MoleMole::Timeline::ZNetEffectPlayableAsset* m_stZNetAsset; // 0x50
		::System::String* m_sAnimClipName; // 0x58
		::System::Boolean m_bIsNormalFx; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL__CTOR_OFFSET))(this);
		}

		::UnityEngine::Transform* get_bindingTrans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_GET_BINDINGTRANS_OFFSET))(this);
		}

		::System::Void set_bindingTrans(::UnityEngine::Transform* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_SET_BINDINGTRANS_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_useUnAttachConfig()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_GET_USEUNATTACHCONFIG_OFFSET))(this);
		}

		::System::Void set_useUnAttachConfig(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_SET_USEUNATTACHCONFIG_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_unAttachMaxEndFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_GET_UNATTACHMAXENDFRAME_OFFSET))(this);
		}

		::System::Void set_unAttachMaxEndFrame(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_SET_UNATTACHMAXENDFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Int32 get_unAttachEndFrame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_GET_UNATTACHENDFRAME_OFFSET))(this);
		}

		::System::Void set_unAttachEndFrame(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_SET_UNATTACHENDFRAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::Sirenix::OdinInspector::ValueDropdownList_1<::System::String*>* DEGCABJEHGE()
		{
			return ((::Sirenix::OdinInspector::ValueDropdownList_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_DEGCABJEHGE_OFFSET))(this);
		}

		::System::Void LFICPJIHOCF(::UnityEngine::Transform* BGIPAAJPADM, ::System::String* JCMDANNGAGC, ::MoleMole::Timeline::ZNetEffectPlayableAsset_FollowControl_OAEBJKIEIFA& param_2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*, ::MoleMole::Timeline::ZNetEffectPlayableAsset_FollowControl_OAEBJKIEIFA&))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_LFICPJIHOCF_OFFSET))(this, BGIPAAJPADM, JCMDANNGAGC, param_2);
		}

		::System::Boolean OLFFKNFGGEJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_OLFFKNFGGEJ_OFFSET))(this);
		}

		::MoleMole::Config::EffectPattern::MonoEffectPluginFollowSoData_New* HEHDJBHFIGL(::System::Boolean MBDDEDAPOFM)
		{
			return ((::MoleMole::Config::EffectPattern::MonoEffectPluginFollowSoData_New*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_HEHDJBHFIGL_OFFSET))(this, MBDDEDAPOFM);
		}

		::System::Void GDLFADBJCPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_GDLFADBJCPE_OFFSET))(this);
		}

		::System::Void KFIJNCBDHGK(::UnityEngine::GameObject* GMMOMGHMCJI, ::MoleMole::Timeline::ZNetEffectPlayableAsset* NEINFBEBPON)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::Timeline::ZNetEffectPlayableAsset*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_KFIJNCBDHGK_OFFSET))(this, GMMOMGHMCJI, NEINFBEBPON);
		}

		::System::Boolean AMCCHBJHAFN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTPLAYABLEASSET_FOLLOWCONTROL_AMCCHBJHAFN_OFFSET))(this);
		}
	};
}

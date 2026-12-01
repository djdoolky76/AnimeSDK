#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectPluginBase.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_AWAKE_OFFSET UNITYSDK_OFFSET(0x1AD4EF10)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_DDAKFKBDGAK_OFFSET UNITYSDK_OFFSET(0x1AD4E290)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_INIT_OFFSET UNITYSDK_OFFSET(0x1AD4D650)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_IPPMFFMNKCM_OFFSET UNITYSDK_OFFSET(0x1AD4F080)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_JLEEIGCNJHI_OFFSET UNITYSDK_OFFSET(0x1AD4DC00)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SETBLOCKEFFECTS_OFFSET UNITYSDK_OFFSET(0x1AD4E630)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SETENDEFFECTS_OFFSET UNITYSDK_OFFSET(0x1AD4E400)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SETSTARTEFFECTS_OFFSET UNITYSDK_OFFSET(0x1AD4E060)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SETTRANSFORMPOSITION_OFFSET UNITYSDK_OFFSET(0x1AD4D930)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SHOWBLOCKEFFECTS_OFFSET UNITYSDK_OFFSET(0x1AD4D8B0)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SHOWENDEFFECTS_OFFSET UNITYSDK_OFFSET(0x1AD4D830)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SHOWSTARTEFFECTS_OFFSET UNITYSDK_OFFSET(0x1AD4D7B0)
#define MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD4F2C0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginLaserLineLightingAggregation_TypeDefinitionIndex = 72188;

	class MonoEffectPluginLaserLineLightingAggregation : public ::MoleMole::MonoEffectPluginBase
	{
	public:
		::UnityEngine::Transform* startTransform; // 0x18
		::UnityEngine::Transform* endTransform; // 0x20
		::System::Boolean useUnifiedStartEffect; // 0x28
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* startEffectList; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EBAPMPAKCGG; // 0x38
		::System::Boolean FJONBHOKAGD; // 0x40
		::System::Boolean useUnifiedEndEffect; // 0x41
		::System::Byte _padding1[0x6];
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* endEffectList; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BMEMFNDKPJO; // 0x50
		::System::Boolean LBOHILEAHPH; // 0x58
		::System::Boolean useUnifiedBlockEffect; // 0x59
		::System::Byte _padding2[0x6];
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* blockEffectList; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* GPAGHJOHKOF; // 0x68
		::System::Boolean KNPLGINIOCC; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION__CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_INIT_OFFSET))(this);
		}

		::System::Void SetTransformPosition(::UnityEngine::Vector3 OFPKANOIGHM, ::UnityEngine::Vector3 LLJNAFMNGKO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SETTRANSFORMPOSITION_OFFSET))(this, OFPKANOIGHM, LLJNAFMNGKO);
		}

		::System::Void ShowStartEffects(::System::Boolean MONCHGMGEEA, ::System::Boolean JAKPMONBELA, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SHOWSTARTEFFECTS_OFFSET))(this, MONCHGMGEEA, JAKPMONBELA, PLLKPHJAIAN);
		}

		::System::Void ShowEndEffects(::System::Boolean MONCHGMGEEA, ::System::Boolean JAKPMONBELA, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SHOWENDEFFECTS_OFFSET))(this, MONCHGMGEEA, JAKPMONBELA, PLLKPHJAIAN);
		}

		::System::Void ShowBlockEffects(::System::Boolean MONCHGMGEEA, ::System::Boolean JAKPMONBELA, ::System::Boolean PLLKPHJAIAN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SHOWBLOCKEFFECTS_OFFSET))(this, MONCHGMGEEA, JAKPMONBELA, PLLKPHJAIAN);
		}

		::System::Void SetStartEffects(::UnityEngine::Vector3 DLKFGBDLMKG, ::UnityEngine::Vector3 FAMHCMKDHNF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SETSTARTEFFECTS_OFFSET))(this, DLKFGBDLMKG, FAMHCMKDHNF);
		}

		::System::Void SetEndEffects(::UnityEngine::Vector3 DLKFGBDLMKG, ::UnityEngine::Vector3 FAMHCMKDHNF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SETENDEFFECTS_OFFSET))(this, DLKFGBDLMKG, FAMHCMKDHNF);
		}

		::System::Void SetBlockEffects(::UnityEngine::Vector3 DLKFGBDLMKG, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 IKGCNDJNBJC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_SETBLOCKEFFECTS_OFFSET))(this, DLKFGBDLMKG, FAMHCMKDHNF, IKGCNDJNBJC);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_AWAKE_OFFSET))(this);
		}

		::System::Void JLEEIGCNJHI(::System::Boolean MONCHGMGEEA, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* KIEELOGDEEH, ::System::Boolean JAKPMONBELA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_JLEEIGCNJHI_OFFSET))(this, MONCHGMGEEA, KIEELOGDEEH, JAKPMONBELA);
		}

		::System::Void DDAKFKBDGAK(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* KIEELOGDEEH, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* IADDHMNEEOP, ::UnityEngine::Vector3 GIFCPDNJLIG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_DDAKFKBDGAK_OFFSET))(this, KIEELOGDEEH, IADDHMNEEOP, GIFCPDNJLIG);
		}

		::System::Void IPPMFFMNKCM(::System::Collections::Generic::List_1<::UnityEngine::Transform*>*& KIEELOGDEEH, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& IADDHMNEEOP, ::UnityEngine::Vector3 GIFCPDNJLIG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*&, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLASERLINELIGHTINGAGGREGATION_IPPMFFMNKCM_OFFSET))(this, KIEELOGDEEH, IADDHMNEEOP, GIFCPDNJLIG);
		}
	};
}

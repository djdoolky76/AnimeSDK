#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectPluginAnimationStateLevel.h"
#include "unitysdk/MoleMole/MonoEffectPluginStateAnimationData.h"
#include "unitysdk/MoleMole/MonoEffectPluginStateAudioData.h"
#include "unitysdk/MoleMole/MonoEffectSerializedPluginBase.h"

class BDAAJLIICMM;
class EGPEAIGIHJJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_BGAHIJMGFIO_OFFSET UNITYSDK_OFFSET(0x131A47F0)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_EJNOCDLGEII_OFFSET UNITYSDK_OFFSET(0x131A6080)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_FMEAPPFMOOJ_OFFSET UNITYSDK_OFFSET(0x131A4F40)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_GET_HASSTATEAUDIO_OFFSET UNITYSDK_OFFSET(0x131A4620)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_GET_STATEPLAYMESSAGE_OFFSET UNITYSDK_OFFSET(0x131A4680)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_IHFJCIEAMME_OFFSET UNITYSDK_OFFSET(0x131A6150)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_ISTRANSITIONALLOWED_OFFSET UNITYSDK_OFFSET(0x131A5170)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_JDNIALEBAJC_OFFSET UNITYSDK_OFFSET(0x131A5EF0)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_JLFPIFLMAHE_OFFSET UNITYSDK_OFFSET(0x131A6100)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_MFOJJKKBPDC_OFFSET UNITYSDK_OFFSET(0x131A5400)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_OANHMHLDBND_OFFSET UNITYSDK_OFFSET(0x131A4D10)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_OGBIOAILLCO_OFFSET UNITYSDK_OFFSET(0x131A45D0)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_ONEFFECTBORN_OFFSET UNITYSDK_OFFSET(0x131A55E0)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_ONEFFECTFINISH_OFFSET UNITYSDK_OFFSET(0x131A5AD0)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0x131A44D0)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_ONSTATEMESSAGE_OFFSET UNITYSDK_OFFSET(0x131A46C0)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_PLAYANIMATIONBYSTATE_OFFSET UNITYSDK_OFFSET(0x131A4A40)
#define MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0x131A5D70)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginStateAnimation_TypeDefinitionIndex = 50689;

	class MonoEffectPluginStateAnimation : public ::MoleMole::MonoEffectSerializedPluginBase
	{
	public:
		::System::Boolean EnableTransitionCheck; // 0x58
		::System::Byte _padding0[0x7];
		::System::String* DefaultState; // 0x60
		::System::Collections::Generic::List_1<::MoleMole::MonoEffectPluginStateAnimationData>* animationDataList; // 0x68
		::System::Collections::Generic::List_1<::MoleMole::MonoEffectPluginStateAudioData>* stateAudioDataList; // 0x70
		::System::Collections::Generic::List_1<::MoleMole::MonoEffectPluginAnimationStateLevel>* animationLevelDataList; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* animationStateMap; // 0x80
		::System::UInt32 CDEMALLLAOF; // 0x88
		::System::Byte _padding1[0x4];
		::System::String* KNLKJIMFHMD; // 0x90
		::UnityEngine::Animation* CCNOBFCCIAP; // 0x98
		::System::Boolean PANBDPJKJBI; // 0xA0
		::System::Byte _padding2[0x7];
		::UnityEngine::GameObject* DJDPIOMJAPI; // 0xA8
		::UnityEngine::GameObject* KNEMLEMBFIK; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_ONENABLE_OFFSET))(this);
		}

		::System::Boolean get_HasStateAudio()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_GET_HASSTATEAUDIO_OFFSET))(this);
		}

		::System::String* get_StatePlayMessage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_GET_STATEPLAYMESSAGE_OFFSET))(this);
		}

		::System::Void OnStateMessage(::System::String* GJAIDBBKNBF, ::System::String* FKGELHNAGCC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_ONSTATEMESSAGE_OFFSET))(this, GJAIDBBKNBF, FKGELHNAGCC);
		}

		::System::Boolean IsTransitionAllowed(::System::String* DKBLIOMBGGO, ::System::String* GAKHJKDFPAH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_ISTRANSITIONALLOWED_OFFSET))(this, DKBLIOMBGGO, GAKHJKDFPAH);
		}

		::System::Boolean PlayAnimationByState(::System::String* BAOFJNDGGCL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_PLAYANIMATIONBYSTATE_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void OnEffectBorn(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI)
		{
			return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_ONEFFECTBORN_OFFSET))(this, OFBIHBJCLGD, KFBPOGANABI);
		}

		::System::Void OnEffectFinish(::BDAAJLIICMM* OFBIHBJCLGD, ::EGPEAIGIHJJ* KFBPOGANABI)
		{
			return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::EGPEAIGIHJJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_ONEFFECTFINISH_OFFSET))(this, OFBIHBJCLGD, KFBPOGANABI);
		}

		::System::Void BGAHIJMGFIO(::System::String* BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_BGAHIJMGFIO_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void FMEAPPFMOOJ(::System::String* BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_FMEAPPFMOOJ_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void OGBIOAILLCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_OGBIOAILLCO_OFFSET))(this);
		}

		::System::Void OANHMHLDBND(::System::String* BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_OANHMHLDBND_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void EJNOCDLGEII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_EJNOCDLGEII_OFFSET))(this);
		}

		::System::Int32 JDNIALEBAJC(::System::String* BAOFJNDGGCL)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_JDNIALEBAJC_OFFSET))(this, BAOFJNDGGCL);
		}

		::UnityEngine::GameObject* JLFPIFLMAHE()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_JLFPIFLMAHE_OFFSET))(this);
		}

		::System::Void MFOJJKKBPDC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_MFOJJKKBPDC_OFFSET))(this);
		}

		::System::String* IHFJCIEAMME()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSTATEANIMATION_IHFJCIEAMME_OFFSET))(this);
		}
	};
}

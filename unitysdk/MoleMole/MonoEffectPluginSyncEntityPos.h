#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/MoleMole/MonoEffectPluginAnimationStateLevel.h"
#include "unitysdk/MoleMole/MonoEffectPluginSyncEntityPosAnimationData.h"
#include "unitysdk/MoleMole/MonoEffectPluginSyncEntityPos_HBPKNEEFOPA.h"
#include "unitysdk/MoleMole/MonoEffectSerializedPluginBase.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

class INapLevel_SyncAvatarPos;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }

#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_BGAHIJMGFIO_OFFSET UNITYSDK_OFFSET(0x17264170)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_EJNOCDLGEII_OFFSET UNITYSDK_OFFSET(0x17264DC0)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_GET_POSSYNCTARGET_OFFSET UNITYSDK_OFFSET(0x17263F60)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_GET_STATEPLAYMESSAGE_OFFSET UNITYSDK_OFFSET(0x17264050)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_ISTRANSITIONALLOWED_OFFSET UNITYSDK_OFFSET(0x17264650)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_JDNIALEBAJC_OFFSET UNITYSDK_OFFSET(0x17264C20)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_MFOJJKKBPDC_OFFSET UNITYSDK_OFFSET(0x172648E0)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_OGBIOAILLCO_OFFSET UNITYSDK_OFFSET(0x17263BE0)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17263AE0)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_ONINPUTPOSITION_OFFSET UNITYSDK_OFFSET(0x17263C30)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_ONSTATEMESSAGE_OFFSET UNITYSDK_OFFSET(0x17264090)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_PLAYANIMATIONBYSTATE_OFFSET UNITYSDK_OFFSET(0x17264380)
#define MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS__CTOR_OFFSET UNITYSDK_OFFSET(0x17264AC0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginSyncEntityPos_TypeDefinitionIndex = 60000;

	class MonoEffectPluginSyncEntityPos : public ::MoleMole::MonoEffectSerializedPluginBase
	{
	public:
		::System::Boolean IsAvatarEnttiy; // 0x58
		::System::Boolean EnableTransitionCheck; // 0x59
		::System::Byte _padding0[0x6];
		::MoleMole::GameplayTag entityTag; // 0x60
		::MoleMole::MonoEffectPluginSyncEntityPos_HBPKNEEFOPA syncType; // 0x70
		::System::Byte _padding1[0x4];
		::System::String* DefaultState; // 0x78
		::System::Collections::Generic::List_1<::MoleMole::MonoEffectPluginSyncEntityPosAnimationData>* animationDataList; // 0x80
		::System::Collections::Generic::List_1<::MoleMole::MonoEffectPluginAnimationStateLevel>* animationLevelDataList; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* animationStateMap; // 0x90
		::System::UInt32 CDEMALLLAOF; // 0x98
		::System::Byte _padding2[0x4];
		::INapLevel_SyncAvatarPos* CICEJOGHMIJ; // 0xA0
		::System::String* CNEKGEGNKEM; // 0xA8
		::UnityEngine::Animation* CCNOBFCCIAP; // 0xB0
		::System::Boolean PANBDPJKJBI; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_ONENABLE_OFFSET))(this);
		}

		::System::Void OnInputPosition(::MoleMole::EntityHandle BKPCDAMPGJF, ::UnityEngine::Vector3 LHCBBLIBCLL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_ONINPUTPOSITION_OFFSET))(this, BKPCDAMPGJF, LHCBBLIBCLL);
		}

		::INapLevel_SyncAvatarPos* get_posSyncTarget()
		{
			return ((::INapLevel_SyncAvatarPos*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_GET_POSSYNCTARGET_OFFSET))(this);
		}

		::System::String* get_StatePlayMessage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_GET_STATEPLAYMESSAGE_OFFSET))(this);
		}

		::System::Void OnStateMessage(::System::String* GJAIDBBKNBF, ::System::String* FKGELHNAGCC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_ONSTATEMESSAGE_OFFSET))(this, GJAIDBBKNBF, FKGELHNAGCC);
		}

		::System::Boolean IsTransitionAllowed(::System::String* DKBLIOMBGGO, ::System::String* GAKHJKDFPAH)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_ISTRANSITIONALLOWED_OFFSET))(this, DKBLIOMBGGO, GAKHJKDFPAH);
		}

		::System::Boolean PlayAnimationByState(::System::String* BAOFJNDGGCL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_PLAYANIMATIONBYSTATE_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void BGAHIJMGFIO(::System::String* BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_BGAHIJMGFIO_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void OGBIOAILLCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_OGBIOAILLCO_OFFSET))(this);
		}

		::System::Void EJNOCDLGEII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_EJNOCDLGEII_OFFSET))(this);
		}

		::System::Int32 JDNIALEBAJC(::System::String* BAOFJNDGGCL)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_JDNIALEBAJC_OFFSET))(this, BAOFJNDGGCL);
		}

		::System::Void MFOJJKKBPDC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINSYNCENTITYPOS_MFOJJKKBPDC_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/LlmaiEnterRangeAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class SceneRangeTriggerBase; }

#define MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_CHECKSCENEID_OFFSET UNITYSDK_OFFSET(0xAE3F590)
#define MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xAE3F840)
#define MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_GET_ISTRIGGER_OFFSET UNITYSDK_OFFSET(0xAE3F390)
#define MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_GET_POS_OFFSET UNITYSDK_OFFSET(0xAE3F8E0)
#define MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_GET_TRIGGERDEBUGNAME_OFFSET UNITYSDK_OFFSET(0xAE3F670)
#define MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE3F410)
#define MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_REGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0xAE3F680)
#define MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xAE3F3B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiPointCfg_TypeDefinitionIndex = 5415;

	class LlmaiPointCfg : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Boolean enable; // 0x14
		::System::Boolean navmesh; // 0x15
		::System::Byte _padding0[0x2];
		::System::UInt32 sceneId; // 0x18
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* sceneIds; // 0x20
		::System::String* desc; // 0x28
		::miHoYo::HYG::Entities::SceneRangeTriggerBase* rangeTrigger; // 0x30
		::System::Int32 priority; // 0x38
		::miHoYo::HYG::Entities::LlmaiEnterRangeAction action; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_GET_ISTRIGGER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CheckSceneId(::System::UInt32 F4AF6F03465D58DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_CHECKSCENEID_OFFSET))(this, F4AF6F03465D58DC);
		}

		::System::String* get_TriggerDebugName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_GET_TRIGGERDEBUGNAME_OFFSET))(this);
		}

		::System::Int32 RegisterTrigger(::System::UInt64 A44B896FEB8EAF37, ::System::Action_3<::miHoYo::HYG::Entities::LlmaiPointCfg*, ::System::Boolean, ::System::UInt64>* BF13A1A710717AD3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::Action_3<::miHoYo::HYG::Entities::LlmaiPointCfg*, ::System::Boolean, ::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_REGISTERTRIGGER_OFFSET))(this, A44B896FEB8EAF37, BF13A1A710717AD3);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_GETMAINKEY_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Pos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIPOINTCFG_GET_POS_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class LCPlayerEnterAreaActionCfg; }
namespace miHoYo::HYG::Entities { class SceneRangeTriggerBase; }

#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_CHECKSCENEID_OFFSET UNITYSDK_OFFSET(0xB55DFF0)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xB55DDE0)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_GET_ISTRIGGER_OFFSET UNITYSDK_OFFSET(0xB55E1D0)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_GET_POS_OFFSET UNITYSDK_OFFSET(0xB55E5F0)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_GET_TRIGGERDEBUGNAME_OFFSET UNITYSDK_OFFSET(0xB55DDD0)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB55DE80)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_REGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0xB55E2E0)
#define MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB55E0D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCPlayerEnterAreaCfg_TypeDefinitionIndex = 7913;

	class LCPlayerEnterAreaCfg : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Boolean enable; // 0x14
		::System::Byte _padding0[0x3];
		::System::UInt32 sceneId; // 0x18
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* sceneIds; // 0x20
		::System::String* desc; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SceneRangeTriggerBase*>* rangeTriggers; // 0x30
		::miHoYo::HYG::Entities::LCPlayerEnterAreaActionCfg* action; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG__CTOR_OFFSET))(this);
		}

		::System::String* get_TriggerDebugName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_GET_TRIGGERDEBUGNAME_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CheckSceneId(::System::UInt32 F4AF6F03465D58DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_CHECKSCENEID_OFFSET))(this, F4AF6F03465D58DC);
		}

		::System::Boolean get_IsTrigger()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_GET_ISTRIGGER_OFFSET))(this);
		}

		::System::Void RegisterTrigger(::System::UInt64 A44B896FEB8EAF37, ::System::Collections::Generic::List_1<::System::Int32>* EA4F97DD668BF1E6, ::System::Action_3<::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg*, ::System::Boolean, ::System::UInt64>* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Action_3<::miHoYo::HYG::Entities::LCPlayerEnterAreaCfg*, ::System::Boolean, ::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_REGISTERTRIGGER_OFFSET))(this, A44B896FEB8EAF37, EA4F97DD668BF1E6, BF13A1A710717AD3);
		}

		::UnityEngine::Vector3 get_Pos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCPLAYERENTERAREACFG_GET_POS_OFFSET))(this);
		}
	};
}

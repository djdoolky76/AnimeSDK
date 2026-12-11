#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class FurnitureStateMachinePlayerConfig; }
namespace miHoYo::HYG::Scripting { class EbpInputParamConfig; }
namespace miHoYo::HYG::Scripting { class IHScriptVariable; }

#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_CREATEEBPVARIABLEOVERRIDES_OFFSET UNITYSDK_OFFSET(0xBFC5990)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xBFC5F00)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_EBPPATH_OFFSET UNITYSDK_OFFSET(0xBFC5FA0)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xBFC6180)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_INITSTATENAME_OFFSET UNITYSDK_OFFSET(0xBFC6140)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xBFC6150)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_MAXEBPEVENTSPERDISPATCH_OFFSET UNITYSDK_OFFSET(0xBFC6170)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_STATEMACHINEDEFINITIONPATH_OFFSET UNITYSDK_OFFSET(0xBFC5EF0)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFC5FB0)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_TRYGETPLAYERINTERACTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xBFC5D40)
#define MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBFC5BF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FurnitureStateMachineBPConfig_TypeDefinitionIndex = 1221;

	class FurnitureStateMachineBPConfig : public ::System::Object
	{
	public:
		// static const ::System::String* StateMachineAssetFolder; // 0x0
		// static const ::System::String* EbpAssetFolder; // 0x0
		::System::UInt32 _id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _desc; // 0x18
		::System::String* _stateMachineDefinitionPath; // 0x20
		::System::String* _initStateName; // 0x28
		::System::String* _ebpPath; // 0x30
		::System::Int32 _maxEbpEventsPerDispatch; // 0x38
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::FurnitureStateMachinePlayerConfig*>* _playerInteractionConfigs; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripting::EbpInputParamConfig*>* _ebpInputParamConfigs; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>* CreateEbpVariableOverrides()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Scripting::IHScriptVariable*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_CREATEEBPVARIABLEOVERRIDES_OFFSET))(this);
		}

		::System::Boolean TryGetPlayerInteractionConfig(::System::UInt32 B74638374181DD32, ::miHoYo::HYG::Entities::FurnitureStateMachinePlayerConfig*& B46823CE23611FAB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::FurnitureStateMachinePlayerConfig*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_TRYGETPLAYERINTERACTIONCONFIG_OFFSET))(this, B74638374181DD32, B46823CE23611FAB);
		}

		::System::String* get_StateMachineDefinitionPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_STATEMACHINEDEFINITIONPATH_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_EbpPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_EBPPATH_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_InitStateName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_INITSTATENAME_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_KEY_OFFSET))(this);
		}

		::System::Int32 get_MaxEbpEventsPerDispatch()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_MAXEBPEVENTSPERDISPATCH_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FURNITURESTATEMACHINEBPCONFIG_GET_ID_OFFSET))(this);
		}
	};
}

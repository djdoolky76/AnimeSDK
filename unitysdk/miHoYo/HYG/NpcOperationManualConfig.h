#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcOperationSeat; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_NPCOPERATIONMANUALCONFIG_CREATENPCOPERATIONSEAT_OFFSET UNITYSDK_OFFSET(0xC497E30)
#define MIHOYO_HYG_NPCOPERATIONMANUALCONFIG_GET_SHOWNAME_OFFSET UNITYSDK_OFFSET(0xC497F50)
#define MIHOYO_HYG_NPCOPERATIONMANUALCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC497CD0)
#define MIHOYO_HYG_NPCOPERATIONMANUALCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC497FB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcOperationManualConfig_TypeDefinitionIndex = 13033;

	class NpcOperationManualConfig : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x18
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* blackboardConfigs; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcOperationSeat*>* seats; // 0x28
		::System::String* worldIncidentName; // 0x30
		::System::Int32 OpenUIEventId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONMANUALCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONMANUALCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::NpcOperationSeat* CreateNpcOperationSeat()
		{
			return ((::miHoYo::HYG::NpcOperationSeat*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONMANUALCONFIG_CREATENPCOPERATIONSEAT_OFFSET))(this);
		}

		::System::String* get_ShowName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONMANUALCONFIG_GET_SHOWNAME_OFFSET))(this);
		}
	};
}

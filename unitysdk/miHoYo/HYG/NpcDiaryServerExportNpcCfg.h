#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcDiaryServerExportCfg; }

#define MIHOYO_HYG_NPCDIARYSERVEREXPORTNPCCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xA2D5050)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcDiaryServerExportNpcCfg_TypeDefinitionIndex = 24468;

	class NpcDiaryServerExportNpcCfg : public ::System::Object
	{
	public:
		::System::UInt32 npcId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcDiaryServerExportCfg*>* entries; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCDIARYSERVEREXPORTNPCCFG__CTOR_OFFSET))(this);
		}
	};
}

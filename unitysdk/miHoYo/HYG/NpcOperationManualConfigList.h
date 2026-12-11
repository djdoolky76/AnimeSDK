#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class NpcOperationManualConfig; }

#define MIHOYO_HYG_NPCOPERATIONMANUALCONFIGLIST_CREATENPCOPERATIONMANUALCONFIG_OFFSET UNITYSDK_OFFSET(0xCA7A280)
#define MIHOYO_HYG_NPCOPERATIONMANUALCONFIGLIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA7A0F0)
#define MIHOYO_HYG_NPCOPERATIONMANUALCONFIGLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xCA7A1D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcOperationManualConfigList_TypeDefinitionIndex = 1542;

	class NpcOperationManualConfigList : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcOperationManualConfig*>* configs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONMANUALCONFIGLIST__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONMANUALCONFIGLIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::NpcOperationManualConfig* CreateNpcOperationManualConfig()
		{
			return ((::miHoYo::HYG::NpcOperationManualConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCOPERATIONMANUALCONFIGLIST_CREATENPCOPERATIONMANUALCONFIG_OFFSET))(this);
		}
	};
}

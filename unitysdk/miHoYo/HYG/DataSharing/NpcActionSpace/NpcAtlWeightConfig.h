#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing::NpcActionSpace { class NpcAtlWeight; }

#define MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHTCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xB3AC060)
#define MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHTCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xB3ABE90)
#define MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHTCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3ABEB0)
#define MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB3ABFB0)

namespace miHoYo::HYG::DataSharing::NpcActionSpace
{
	inline static constexpr unsigned int NpcAtlWeightConfig_TypeDefinitionIndex = 7364;

	class NpcAtlWeightConfig : public ::System::Object
	{
	public:
		::System::UInt32 NpcId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::NpcActionSpace::NpcAtlWeight*>* Weights; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHTCONFIG__CTOR_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHTCONFIG_GET_KEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHTCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCACTIONSPACE_NPCATLWEIGHTCONFIG_GET_DESC_OFFSET))(this);
		}
	};
}

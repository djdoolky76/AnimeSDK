#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class WorldIncidentCategoryCdData; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_WORLDINCIDENTGLOBALCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xBDA6900)
#define MIHOYO_HYG_AI_WORLDINCIDENTGLOBALCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBDA67D0)
#define MIHOYO_HYG_AI_WORLDINCIDENTGLOBALCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBDA6910)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentGlobalConfig_TypeDefinitionIndex = 10786;

	class WorldIncidentGlobalConfig : public ::System::Object
	{
	public:
		::System::String* _Desc_k__BackingField; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* MaxParticipantCount; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* WorldIncidentCategory; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::WorldIncidentCategoryCdData*>* WorldIncidentCategoryCdDataList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTGLOBALCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTGLOBALCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTGLOBALCONFIG_GET_DESC_OFFSET))(this);
		}
	};
}

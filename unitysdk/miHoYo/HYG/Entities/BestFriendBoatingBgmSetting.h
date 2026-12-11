#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class BestFriendBoatingBgmState; }

#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSETTING_GET_LAYER_OFFSET UNITYSDK_OFFSET(0xA724360)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSETTING_GET_STATES_OFFSET UNITYSDK_OFFSET(0xA724040)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSETTING_HASVALIDSTATE_OFFSET UNITYSDK_OFFSET(0xA724050)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSETTING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA724260)
#define MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xA7241B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BestFriendBoatingBgmSetting_TypeDefinitionIndex = 25898;

	class BestFriendBoatingBgmSetting : public ::System::Object
	{
	public:
		// static const ::System::Int32 DefaultLayer = 0x1; // 0x0
		::System::Int32 _layer; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::BestFriendBoatingBgmState*>* _states; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSETTING__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::BestFriendBoatingBgmState*>* get_States()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::Entities::BestFriendBoatingBgmState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSETTING_GET_STATES_OFFSET))(this);
		}

		::System::Boolean HasValidState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSETTING_HASVALIDSTATE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSETTING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 get_Layer()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BESTFRIENDBOATINGBGMSETTING_GET_LAYER_OFFSET))(this);
		}
	};
}

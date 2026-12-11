#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE_CANSITBYRULES_OFFSET UNITYSDK_OFFSET(0xC405E10)
#define MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC405D60)
#define MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE_PROCESSSITBTN_1_OFFSET UNITYSDK_OFFSET(0xC4055E0)
#define MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE_TRYINTERCEPTGAMEMATCHRESOLVE_OFFSET UNITYSDK_OFFSET(0xC405A20)
#define MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xC405D50)

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int SeatCustomRule_TypeDefinitionIndex = 12794;

	class SeatCustomRule : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE__CTOR_OFFSET))(this);
		}

		static ::System::Void ProcessSitBtn_1(::miHoYo::HYG::Entities::Entity BA3CA0B7EC00E9EC, ::miHoYo::HYG::Entities::Entity EFE9444BB5E7A5A1, ::System::Action_1<::miHoYo::HYG::Entities::ButtonPressedInfo>* AF089DEAA203EC97, ::miHoYo::HYG::Entities::ButtonPressedInfo F38D63A7FF3F85EA)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::System::Action_1<::miHoYo::HYG::Entities::ButtonPressedInfo>*, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE_PROCESSSITBTN_1_OFFSET))(BA3CA0B7EC00E9EC, EFE9444BB5E7A5A1, AF089DEAA203EC97, F38D63A7FF3F85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean TryInterceptGameMatchResolve(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067, ::System::Action_1<::miHoYo::HYG::Entities::ButtonPressedInfo>* F24BCA88BCB558C2)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::ButtonPressedInfo, ::System::Action_1<::miHoYo::HYG::Entities::ButtonPressedInfo>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE_TRYINTERCEPTGAMEMATCHRESOLVE_OFFSET))(B3024CD6CFE45067, F24BCA88BCB558C2);
		}

		static ::System::Boolean CanSitByRules(::miHoYo::HYG::Entities::Entity BA3CA0B7EC00E9EC, ::miHoYo::HYG::Entities::Entity EFE9444BB5E7A5A1)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SEATCUSTOMRULE_CANSITBYRULES_OFFSET))(BA3CA0B7EC00E9EC, EFE9444BB5E7A5A1);
		}
	};
}

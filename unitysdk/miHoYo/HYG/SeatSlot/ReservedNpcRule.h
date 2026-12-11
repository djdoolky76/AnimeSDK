#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SeatSlot/SeatCustomRule.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_SEATSLOT_RESERVEDNPCRULE_CANSIT_OFFSET UNITYSDK_OFFSET(0xA47A130)
#define MIHOYO_HYG_SEATSLOT_RESERVEDNPCRULE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA47A440)
#define MIHOYO_HYG_SEATSLOT_RESERVEDNPCRULE_PROCESSSITBTN_OFFSET UNITYSDK_OFFSET(0xA47A350)
#define MIHOYO_HYG_SEATSLOT_RESERVEDNPCRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xA47A510)
#define MIHOYO_HYG_SEATSLOT_RESERVEDNPCRULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA47A500)

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int ReservedNpcRule_TypeDefinitionIndex = 24999;

	class ReservedNpcRule : public ::miHoYo::HYG::SeatSlot::SeatCustomRule
	{
	public:
		::System::Int32 NpcId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_RESERVEDNPCRULE__CTOR_OFFSET))(this);
		}

		::System::Boolean CanSit(::miHoYo::HYG::Entities::Entity BA3CA0B7EC00E9EC, ::miHoYo::HYG::Entities::Entity EFE9444BB5E7A5A1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_RESERVEDNPCRULE_CANSIT_OFFSET))(this, BA3CA0B7EC00E9EC, EFE9444BB5E7A5A1);
		}

		::System::Boolean ProcessSitBtn(::miHoYo::HYG::Entities::Entity BA3CA0B7EC00E9EC, ::miHoYo::HYG::Entities::Entity EFE9444BB5E7A5A1, ::miHoYo::HYG::Entities::ButtonPressedInfo F38D63A7FF3F85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_RESERVEDNPCRULE_PROCESSSITBTN_OFFSET))(this, BA3CA0B7EC00E9EC, EFE9444BB5E7A5A1, F38D63A7FF3F85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_RESERVEDNPCRULE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_RESERVEDNPCRULE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}

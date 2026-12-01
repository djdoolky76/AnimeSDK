#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGKFGNHEFCP.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

class ECKMJDEMHOC;

#define MOLEMOLE_MONTHCARDDAYREWARD_AAMFDPMIHHH_OFFSET UNITYSDK_OFFSET(0x14810830)
#define MOLEMOLE_MONTHCARDDAYREWARD_GET_CARDINDEX_OFFSET UNITYSDK_OFFSET(0x14810730)
#define MOLEMOLE_MONTHCARDDAYREWARD_GET_DAYINDEX_OFFSET UNITYSDK_OFFSET(0x14810710)
#define MOLEMOLE_MONTHCARDDAYREWARD_GET_DAY_OFFSET UNITYSDK_OFFSET(0x14810700)
#define MOLEMOLE_MONTHCARDDAYREWARD_GET_STATE_OFFSET UNITYSDK_OFFSET(0x14810750)
#define MOLEMOLE_MONTHCARDDAYREWARD_IBIGAAIDKPH_OFFSET UNITYSDK_OFFSET(0x14810C60)
#define MOLEMOLE_MONTHCARDDAYREWARD_KAHECDICBPA_OFFSET UNITYSDK_OFFSET(0x148108C0)
#define MOLEMOLE_MONTHCARDDAYREWARD_SET_CARDINDEX_OFFSET UNITYSDK_OFFSET(0x14810740)
#define MOLEMOLE_MONTHCARDDAYREWARD_SET_DAYINDEX_OFFSET UNITYSDK_OFFSET(0x14810720)
#define MOLEMOLE_MONTHCARDDAYREWARD_SET_STATE_OFFSET UNITYSDK_OFFSET(0x14810760)
#define MOLEMOLE_MONTHCARDDAYREWARD__CTOR_OFFSET UNITYSDK_OFFSET(0x14810770)

namespace MoleMole
{
	inline static constexpr unsigned int MonthCardDayReward_TypeDefinitionIndex = 42951;

	class MonthCardDayReward : public ::System::Object
	{
	public:
		::System::DateTime _day; // 0x10
		::System::Int64 startTime; // 0x18
		::System::Int64 endTime; // 0x20
		::ECKMJDEMHOC* OwnerMonth; // 0x28
		::System::Int32 _DayIndex_k__BackingField; // 0x30
		::System::Int32 _CardIndex_k__BackingField; // 0x34
		::DGKFGNHEFCP _State_k__BackingField; // 0x38
		::System::Int32 weekNumber; // 0x3C

		::System::Void _ctor(::System::DateTime NBEGCDAHBFN, ::System::Int32 EDFCNCHEINO)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONTHCARDDAYREWARD__CTOR_OFFSET))(this, NBEGCDAHBFN, EDFCNCHEINO);
		}

		::System::DateTime get_Day()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONTHCARDDAYREWARD_GET_DAY_OFFSET))(this);
		}

		::System::Int32 get_DayIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONTHCARDDAYREWARD_GET_DAYINDEX_OFFSET))(this);
		}

		::System::Void set_DayIndex(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONTHCARDDAYREWARD_SET_DAYINDEX_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Int32 get_CardIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONTHCARDDAYREWARD_GET_CARDINDEX_OFFSET))(this);
		}

		::System::Void set_CardIndex(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONTHCARDDAYREWARD_SET_CARDINDEX_OFFSET))(this, HNKPIJBBEMN);
		}

		::DGKFGNHEFCP get_State()
		{
			return ((::DGKFGNHEFCP(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONTHCARDDAYREWARD_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::DGKFGNHEFCP HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::DGKFGNHEFCP))((::PBYTE)hIl2Cpp + MOLEMOLE_MONTHCARDDAYREWARD_SET_STATE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void AAMFDPMIHHH(::ECKMJDEMHOC* NHACBIKBMIJ)
		{
			return ((::System::Void(*)(::PVOID, ::ECKMJDEMHOC*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONTHCARDDAYREWARD_AAMFDPMIHHH_OFFSET))(this, NHACBIKBMIJ);
		}

		::System::Boolean IBIGAAIDKPH(::ECKMJDEMHOC* OMHFBJFJMJO)
		{
			return ((::System::Boolean(*)(::PVOID, ::ECKMJDEMHOC*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONTHCARDDAYREWARD_IBIGAAIDKPH_OFFSET))(this, OMHFBJFJMJO);
		}

		::System::Void KAHECDICBPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONTHCARDDAYREWARD_KAHECDICBPA_OFFSET))(this);
		}
	};
}

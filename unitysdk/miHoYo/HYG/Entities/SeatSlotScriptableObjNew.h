#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class SeatSloatConfigNew; }

#define MIHOYO_HYG_ENTITIES_SEATSLOTSCRIPTABLEOBJNEW__CTOR_OFFSET UNITYSDK_OFFSET(0xA23D5A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SeatSlotScriptableObjNew_TypeDefinitionIndex = 24256;

	class SeatSlotScriptableObjNew : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::UInt32 configId; // 0x18
		::System::Int32 sizeX; // 0x1C
		::System::Int32 sizeY; // 0x20
		::System::Boolean enableSeatATLVariation; // 0x24
		::System::Byte _padding0[0x3];
		::System::String* seatATLVariationPostfix; // 0x28
		::System::String* seatPullATLVariationPostfix; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::SeatSloatConfigNew*>* slots; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEATSLOTSCRIPTABLEOBJNEW__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Entities::ClothDetection { class SlotToBoneCollision; }

#define E9F824158D6350F0_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xCC7A210)
#define E9F824158D6350F0_BF47388B863C3301_OFFSET UNITYSDK_OFFSET(0xCC7A170)
#define E9F824158D6350F0_E3581855D4B789A3_OFFSET UNITYSDK_OFFSET(0xCC7A560)
#define E9F824158D6350F0_E6DB3531AA0133C1_OFFSET UNITYSDK_OFFSET(0xCC7A2D0)
#define E9F824158D6350F0_EC1312D2B3F2D897_OFFSET UNITYSDK_OFFSET(0xCC7A0D0)
#define E9F824158D6350F0_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCC7A4C0)
#define E9F824158D6350F0_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCC7A650)
#define E9F824158D6350F0__CTOR_OFFSET UNITYSDK_OFFSET(0xCC7A700)

inline static constexpr unsigned int E9F824158D6350F0_TypeDefinitionIndex = 15836;

class E9F824158D6350F0 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::Entities::ClothDetection::SlotToBoneCollision*>* FDCB7A94D7E54ADE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F824158D6350F0__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::miHoYo::HYG::Entities::ClothDetection::SlotToBoneCollision*>>* EC1312D2B3F2D897()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::miHoYo::HYG::Entities::ClothDetection::SlotToBoneCollision*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F824158D6350F0_EC1312D2B3F2D897_OFFSET))(this);
	}

	static ::E9F824158D6350F0* BF47388B863C3301()
	{
		return ((::E9F824158D6350F0*(*)())((::PBYTE)hIl2Cpp + E9F824158D6350F0_BF47388B863C3301_OFFSET))();
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F824158D6350F0_A8D8632552743CF1_OFFSET))(this);
	}

	::System::Void E6DB3531AA0133C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F824158D6350F0_E6DB3531AA0133C1_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F824158D6350F0_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean E3581855D4B789A3(::System::Int32 F9DDC8252BE69B4E, ::miHoYo::HYG::Entities::ClothDetection::SlotToBoneCollision*& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::Entities::ClothDetection::SlotToBoneCollision*&))((::PBYTE)hIl2Cpp + E9F824158D6350F0_E3581855D4B789A3_OFFSET))(this, F9DDC8252BE69B4E, EA4F97DD668BF1E6);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F824158D6350F0_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};

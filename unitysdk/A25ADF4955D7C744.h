#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class LCInteractionTagsBlindBoxConfig; }

#define A25ADF4955D7C744_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xA2AC740)
#define A25ADF4955D7C744_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA2AC850)
#define A25ADF4955D7C744_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA2AC6A0)
#define A25ADF4955D7C744__CTOR_OFFSET UNITYSDK_OFFSET(0xA2AC9E0)

inline static constexpr unsigned int A25ADF4955D7C744_TypeDefinitionIndex = 24432;

class A25ADF4955D7C744 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::LCInteractionTagsBlindBoxConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A25ADF4955D7C744__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A25ADF4955D7C744_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::LCInteractionTagsBlindBoxConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::LCInteractionTagsBlindBoxConfig*&))((::PBYTE)hIl2Cpp + A25ADF4955D7C744_E7693FED259C2328_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A25ADF4955D7C744_F00CF66FC58DE2E8_OFFSET))(this);
	}
};

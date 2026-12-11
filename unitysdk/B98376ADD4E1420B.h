#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class BoatingRouteConfig; }

#define B98376ADD4E1420B_B6D7DE3804485ED1_OFFSET UNITYSDK_OFFSET(0xA665340)
#define B98376ADD4E1420B_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xA664F90)
#define B98376ADD4E1420B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xA6650A0)
#define B98376ADD4E1420B_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA6653F0)
#define B98376ADD4E1420B__CTOR_OFFSET UNITYSDK_OFFSET(0xA6653E0)

inline static constexpr unsigned int B98376ADD4E1420B_TypeDefinitionIndex = 25509;

class B98376ADD4E1420B : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::BoatingRouteConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B98376ADD4E1420B__CTOR_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 BCD4CBE04CFE3AF6, ::miHoYo::HYG::Entities::BoatingRouteConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::BoatingRouteConfig*&))((::PBYTE)hIl2Cpp + B98376ADD4E1420B_E7693FED259C2328_OFFSET))(this, BCD4CBE04CFE3AF6, F060E33C3417F783);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B98376ADD4E1420B_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::BoatingRouteConfig*>* B6D7DE3804485ED1()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::BoatingRouteConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B98376ADD4E1420B_B6D7DE3804485ED1_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B98376ADD4E1420B_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};

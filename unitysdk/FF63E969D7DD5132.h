#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

class E8F68E7F8EDF4D5B;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class PiecewiseBezierCurveConfig; }

#define FF63E969D7DD5132_E6DB3531AA0133C1_OFFSET UNITYSDK_OFFSET(0x8C36AB0)
#define FF63E969D7DD5132_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0x8C36EE0)
#define FF63E969D7DD5132_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8C36A10)
#define FF63E969D7DD5132_F322C0D366AB86E7_OFFSET UNITYSDK_OFFSET(0x8C37140)
#define FF63E969D7DD5132_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8C36FD0)
#define FF63E969D7DD5132_FE4B7AE9992C867F_OFFSET UNITYSDK_OFFSET(0x8C367B0)
#define FF63E969D7DD5132__CTOR_OFFSET UNITYSDK_OFFSET(0x8C36E10)

inline static constexpr unsigned int FF63E969D7DD5132_TypeDefinitionIndex = 2095;

class FF63E969D7DD5132 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* ED95C890E3346F4C; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Entities::PiecewiseBezierCurveConfig*>* FC7FE145E0CDEFF2; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::E8F68E7F8EDF4D5B*>* FF9F46798676E25E; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF63E969D7DD5132__CTOR_OFFSET))(this);
	}

	::E8F68E7F8EDF4D5B* FE4B7AE9992C867F(::System::UInt32 A798D77589A1327C)
	{
		return ((::E8F68E7F8EDF4D5B*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FF63E969D7DD5132_FE4B7AE9992C867F_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF63E969D7DD5132_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::PiecewiseBezierCurveConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::PiecewiseBezierCurveConfig*&))((::PBYTE)hIl2Cpp + FF63E969D7DD5132_E7693FED259C2328_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF63E969D7DD5132_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::UInt32 F322C0D366AB86E7(::miHoYo::HYG::Entities::PiecewiseBezierCurveConfig* F060E33C3417F783)
	{
		return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Entities::PiecewiseBezierCurveConfig*))((::PBYTE)hIl2Cpp + FF63E969D7DD5132_F322C0D366AB86E7_OFFSET))(this, F060E33C3417F783);
	}

	::System::Void E6DB3531AA0133C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF63E969D7DD5132_E6DB3531AA0133C1_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class SmallTheaterConfig; }

#define A1F598BEE7683A9A_B1C257FC214EBFC5_OFFSET UNITYSDK_OFFSET(0xC6D6070)
#define A1F598BEE7683A9A_B3F5649F905807A0_OFFSET UNITYSDK_OFFSET(0xC6D6040)
#define A1F598BEE7683A9A_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xC6D5C70)
#define A1F598BEE7683A9A_E174CFD1411E0310_OFFSET UNITYSDK_OFFSET(0xC6D6060)
#define A1F598BEE7683A9A_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xC6D5D20)
#define A1F598BEE7683A9A_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xC6D5BD0)
#define A1F598BEE7683A9A_F8BAD0078BB4C792_OFFSET UNITYSDK_OFFSET(0xC6D6050)
#define A1F598BEE7683A9A_FA884AB4E5B9D9FF_OFFSET UNITYSDK_OFFSET(0xC6D5DD0)
#define A1F598BEE7683A9A__CTOR_OFFSET UNITYSDK_OFFSET(0xC6D61D0)

inline static constexpr unsigned int A1F598BEE7683A9A_TypeDefinitionIndex = 13844;

class A1F598BEE7683A9A : public ::miHoYo::HYG::BaseModule
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::System::Collections::Generic::List_1<::miHoYo::HYG::SmallTheaterConfig*>* F1CAFCAA0D1C0EED; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F598BEE7683A9A__CTOR_OFFSET))(this);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A1F598BEE7683A9A_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F598BEE7683A9A_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F598BEE7683A9A_E84542482F940AEF_OFFSET))(this);
	}

	::System::Void B3F5649F905807A0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F598BEE7683A9A_B3F5649F905807A0_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::SmallTheaterConfig*>* F8BAD0078BB4C792()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::SmallTheaterConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F598BEE7683A9A_F8BAD0078BB4C792_OFFSET))(this);
	}

	::System::Void FA884AB4E5B9D9FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F598BEE7683A9A_FA884AB4E5B9D9FF_OFFSET))(this);
	}

	::System::Void E174CFD1411E0310()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1F598BEE7683A9A_E174CFD1411E0310_OFFSET))(this);
	}

	::System::Boolean B1C257FC214EBFC5(::System::UInt64 ED70FF6238585645, ::System::UInt64 E754FAB7F43A5D8F)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + A1F598BEE7683A9A_B1C257FC214EBFC5_OFFSET))(this, ED70FF6238585645, E754FAB7F43A5D8F);
	}
};

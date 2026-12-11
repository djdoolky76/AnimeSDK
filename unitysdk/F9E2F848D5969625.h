#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherHandler.h"
#include "unitysdk/miHoYo/HYG/UGC/DitherTrigger_TriggerState.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F9E2F848D5969625_A4FF444E0667202E_OFFSET UNITYSDK_OFFSET(0x86D2080)
#define F9E2F848D5969625_BB9EF5A0364409CB_OFFSET UNITYSDK_OFFSET(0x86D2070)
#define F9E2F848D5969625_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0x86D1EF0)
#define F9E2F848D5969625_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x86D23D0)
#define F9E2F848D5969625_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0x86D1B20)
#define F9E2F848D5969625_FC5C1D30FA232F69_OFFSET UNITYSDK_OFFSET(0x86D1D60)
#define F9E2F848D5969625__CTOR_OFFSET UNITYSDK_OFFSET(0x86D1CB0)

inline static constexpr unsigned int F9E2F848D5969625_TypeDefinitionIndex = 1987;

class F9E2F848D5969625 : public ::miHoYo::HYG::UGC::DitherHandler
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::UGC::DitherHandler*>* B44570CF77E466FB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E2F848D5969625__CTOR_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E2F848D5969625_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void FC5C1D30FA232F69(::miHoYo::HYG::UGC::DitherTrigger_TriggerState E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::DitherTrigger_TriggerState))((::PBYTE)hIl2Cpp + F9E2F848D5969625_FC5C1D30FA232F69_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E2F848D5969625_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::Void BB9EF5A0364409CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E2F848D5969625_BB9EF5A0364409CB_OFFSET))(this);
	}

	::System::String* A4FF444E0667202E()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E2F848D5969625_A4FF444E0667202E_OFFSET))(this);
	}

	::System::Void E84542482F940AEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F9E2F848D5969625_E84542482F940AEF_OFFSET))(this);
	}
};

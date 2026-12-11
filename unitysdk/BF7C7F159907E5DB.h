#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/miHoYo/HYG/Events/HEventSubscriber_1.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define BF7C7F159907E5DB_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA909370)
#define BF7C7F159907E5DB_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA90A5E0)
#define BF7C7F159907E5DB_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA909D90)
#define BF7C7F159907E5DB_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA909FF0)
#define BF7C7F159907E5DB_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xA909AF0)
#define BF7C7F159907E5DB_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA909F80)
#define BF7C7F159907E5DB_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA90A070)
#define BF7C7F159907E5DB_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA909380)
#define BF7C7F159907E5DB_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA90A080)
#define BF7C7F159907E5DB_F1AA4AE67AEE2DB2_OFFSET UNITYSDK_OFFSET(0xA909AB0)
#define BF7C7F159907E5DB_F26001D05E0C388E_OFFSET UNITYSDK_OFFSET(0xA90A020)
#define BF7C7F159907E5DB_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xA90A7A0)
#define BF7C7F159907E5DB__CTOR_OFFSET UNITYSDK_OFFSET(0xA909F90)

inline static constexpr unsigned int BF7C7F159907E5DB_TypeDefinitionIndex = 3579;

class BF7C7F159907E5DB : public ::FC700C2C3EEF7EF3
{
public:
	::System::String* EEA3E2B889B6419D; // 0x38
	::miHoYo::HYG::Events::HEvent_1<::miHoYo::HYG::Entities::Entity>* E6390ADA646A2935; // 0x40
	::System::UInt32 A798D77589A1327C; // 0x48
	::System::Boolean B6AD5474A7942D5A; // 0x4C
	::System::Byte _padding0[0x3];
	::System::UInt32 E72B9E4A6CA40BB4; // 0x50
	::System::Byte _padding1[0x4];
	::miHoYo::HYG::Entities::Entity AB5975A2DA0942D2; // 0x58
	::miHoYo::HYG::Entities::Entity F4CF42920D11D915; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB__CTOR_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void F1AA4AE67AEE2DB2(::FB606731043CA770 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_F1AA4AE67AEE2DB2_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity> F26001D05E0C388E()
	{
		return ((::miHoYo::HYG::Events::HEventSubscriber_1<::miHoYo::HYG::Entities::Entity>(*)(::PVOID))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_F26001D05E0C388E_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + BF7C7F159907E5DB_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}
};

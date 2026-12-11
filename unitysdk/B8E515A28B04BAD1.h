#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define B8E515A28B04BAD1_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC0B8E60)
#define B8E515A28B04BAD1_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC0B9050)
#define B8E515A28B04BAD1_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC0B8E70)
#define B8E515A28B04BAD1_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC0B8FD0)
#define B8E515A28B04BAD1_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC0B8D20)
#define B8E515A28B04BAD1_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC0B9380)
#define B8E515A28B04BAD1_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC0B8F20)
#define B8E515A28B04BAD1_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC0B91C0)
#define B8E515A28B04BAD1_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC0B9100)
#define B8E515A28B04BAD1_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC0B8F30)
#define B8E515A28B04BAD1__CTOR_OFFSET UNITYSDK_OFFSET(0xC0B9000)

inline static constexpr unsigned int B8E515A28B04BAD1_TypeDefinitionIndex = 11492;

class B8E515A28B04BAD1 : public ::FC700C2C3EEF7EF3
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8E515A28B04BAD1__CTOR_OFFSET))(this);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8E515A28B04BAD1_BA65B1D1D8B7F13C_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8E515A28B04BAD1_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8E515A28B04BAD1_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8E515A28B04BAD1_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + B8E515A28B04BAD1_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B8E515A28B04BAD1_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8E515A28B04BAD1_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8E515A28B04BAD1_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B8E515A28B04BAD1_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8E515A28B04BAD1_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}
};

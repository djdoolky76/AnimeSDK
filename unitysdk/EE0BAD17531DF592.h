#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FC700C2C3EEF7EF3.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define EE0BAD17531DF592_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC115C80)
#define EE0BAD17531DF592_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC115910)
#define EE0BAD17531DF592_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC115C90)
#define EE0BAD17531DF592_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC115C40)
#define EE0BAD17531DF592_BA65B1D1D8B7F13C_OFFSET UNITYSDK_OFFSET(0xC115DA0)
#define EE0BAD17531DF592_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC115D40)
#define EE0BAD17531DF592_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC115C70)
#define EE0BAD17531DF592_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC1159C0)
#define EE0BAD17531DF592_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC115B80)
#define EE0BAD17531DF592_F50EDD9632C8A4FA_OFFSET UNITYSDK_OFFSET(0xC115870)
#define EE0BAD17531DF592__CTOR_OFFSET UNITYSDK_OFFSET(0xC115D50)

inline static constexpr unsigned int EE0BAD17531DF592_TypeDefinitionIndex = 11601;

class EE0BAD17531DF592 : public ::FC700C2C3EEF7EF3
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE0BAD17531DF592__CTOR_OFFSET))(this);
	}

	::System::Void F50EDD9632C8A4FA(::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTasks::GameplayTaskDeactivationReason))((::PBYTE)hIl2Cpp + EE0BAD17531DF592_F50EDD9632C8A4FA_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE0BAD17531DF592_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EE0BAD17531DF592_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE0BAD17531DF592_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EE0BAD17531DF592_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE0BAD17531DF592_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE0BAD17531DF592_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE0BAD17531DF592_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EE0BAD17531DF592_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BA65B1D1D8B7F13C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE0BAD17531DF592_BA65B1D1D8B7F13C_OFFSET))(this);
	}
};

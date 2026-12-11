#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F007DC6D2BF25E2A.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define AE2E5DD929D6D579_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xBB47FA0)
#define AE2E5DD929D6D579_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xBB48120)
#define AE2E5DD929D6D579_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBB47FB0)
#define AE2E5DD929D6D579_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xBB47F50)
#define AE2E5DD929D6D579_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xBB47F90)
#define AE2E5DD929D6D579_E689371273797693_OFFSET UNITYSDK_OFFSET(0xBB47F40)
#define AE2E5DD929D6D579_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xBB48260)
#define AE2E5DD929D6D579_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xBB47B80)
#define AE2E5DD929D6D579__CTOR_OFFSET UNITYSDK_OFFSET(0xBB47F80)

inline static constexpr unsigned int AE2E5DD929D6D579_TypeDefinitionIndex = 10007;

class AE2E5DD929D6D579 : public ::F007DC6D2BF25E2A
{
public:
	::System::Single E16FE7DA3E173FC9; // 0x10
	::System::Single F0566608EFB27240; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE2E5DD929D6D579__CTOR_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AE2E5DD929D6D579_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AE2E5DD929D6D579_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + AE2E5DD929D6D579_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AE2E5DD929D6D579_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AE2E5DD929D6D579_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AE2E5DD929D6D579_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + AE2E5DD929D6D579_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + AE2E5DD929D6D579_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};

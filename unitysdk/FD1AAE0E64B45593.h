#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define FD1AAE0E64B45593_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD3DEC10)
#define FD1AAE0E64B45593_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD3DEAA0)
#define FD1AAE0E64B45593_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD3DE9F0)
#define FD1AAE0E64B45593_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD3DE7F0)
#define FD1AAE0E64B45593_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xD3DEC30)
#define FD1AAE0E64B45593_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD3DE9E0)
#define FD1AAE0E64B45593_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD3DEC20)
#define FD1AAE0E64B45593_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD3DE820)
#define FD1AAE0E64B45593_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD3DEB50)
#define FD1AAE0E64B45593__CTOR_OFFSET UNITYSDK_OFFSET(0xD3DE7D0)

inline static constexpr unsigned int FD1AAE0E64B45593_TypeDefinitionIndex = 18336;

class FD1AAE0E64B45593 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD1AAE0E64B45593__CTOR_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FD1AAE0E64B45593_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FD1AAE0E64B45593_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD1AAE0E64B45593_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD1AAE0E64B45593_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD1AAE0E64B45593_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD1AAE0E64B45593_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD1AAE0E64B45593_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD1AAE0E64B45593_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD1AAE0E64B45593_BCDFC59ACF570A8C_OFFSET))(this);
	}
};

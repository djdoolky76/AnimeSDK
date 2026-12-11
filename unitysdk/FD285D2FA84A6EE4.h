#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define FD285D2FA84A6EE4_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD4C3620)
#define FD285D2FA84A6EE4_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD4C3A70)
#define FD285D2FA84A6EE4_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD4C3660)
#define FD285D2FA84A6EE4_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD4C3630)
#define FD285D2FA84A6EE4_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xD4C3720)
#define FD285D2FA84A6EE4_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD4C3A60)
#define FD285D2FA84A6EE4_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD4C3710)
#define FD285D2FA84A6EE4_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD4C38A0)
#define FD285D2FA84A6EE4_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD4C37C0)
#define FD285D2FA84A6EE4__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C3880)

inline static constexpr unsigned int FD285D2FA84A6EE4_TypeDefinitionIndex = 18750;

class FD285D2FA84A6EE4 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::UInt32 BC7D76F1C7491BAD; // 0x10
	::System::UInt32 F4294A44FFB47BCE; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD285D2FA84A6EE4__CTOR_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD285D2FA84A6EE4_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FD285D2FA84A6EE4_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD285D2FA84A6EE4_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD285D2FA84A6EE4_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD285D2FA84A6EE4_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD285D2FA84A6EE4_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FD285D2FA84A6EE4_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD285D2FA84A6EE4_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD285D2FA84A6EE4_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};

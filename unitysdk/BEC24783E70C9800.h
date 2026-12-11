#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define BEC24783E70C9800_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xC23BAB0)
#define BEC24783E70C9800_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC23C6D0)
#define BEC24783E70C9800_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC23BAC0)
#define BEC24783E70C9800_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xC23BD20)
#define BEC24783E70C9800_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC23C620)
#define BEC24783E70C9800_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xC23C610)
#define BEC24783E70C9800_E689371273797693_OFFSET UNITYSDK_OFFSET(0xC23BCF0)
#define BEC24783E70C9800_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC23BD50)
#define BEC24783E70C9800_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC23C8A0)
#define BEC24783E70C9800__CTOR_OFFSET UNITYSDK_OFFSET(0xC23BD00)

inline static constexpr unsigned int BEC24783E70C9800_TypeDefinitionIndex = 12043;

class BEC24783E70C9800 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::UInt64 BDF1661D094F1D8F; // 0x10
	::System::UInt32 B788E12567C9D8B4; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 A915A3005B1953CD; // 0x20
	::System::UInt64 BCFA5FF307C9B842; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEC24783E70C9800__CTOR_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BEC24783E70C9800_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BEC24783E70C9800_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BEC24783E70C9800_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BEC24783E70C9800_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + BEC24783E70C9800_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BEC24783E70C9800_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEC24783E70C9800_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BEC24783E70C9800_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + BEC24783E70C9800_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};

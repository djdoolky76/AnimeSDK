#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define FB735E26A69B6367_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xA8F37E0)
#define FB735E26A69B6367_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xA8F37F0)
#define FB735E26A69B6367_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA8F32C0)
#define FB735E26A69B6367_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xA8F3290)
#define FB735E26A69B6367_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xA8F3730)
#define FB735E26A69B6367_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xA8F3080)
#define FB735E26A69B6367_E689371273797693_OFFSET UNITYSDK_OFFSET(0xA8F37D0)
#define FB735E26A69B6367_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xA8F33F0)
#define FB735E26A69B6367_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xA8F3090)
#define FB735E26A69B6367_FA78EB39DEFB02A1_OFFSET UNITYSDK_OFFSET(0xA8F3280)
#define FB735E26A69B6367_FD3B038769490347_OFFSET UNITYSDK_OFFSET(0xA8F3900)
#define FB735E26A69B6367__CTOR_OFFSET UNITYSDK_OFFSET(0xA8F3910)

inline static constexpr unsigned int FB735E26A69B6367_TypeDefinitionIndex = 3531;

class FB735E26A69B6367 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::Boolean FE3622E61E1333D0; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB735E26A69B6367__CTOR_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB735E26A69B6367_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB735E26A69B6367_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void FA78EB39DEFB02A1(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FB735E26A69B6367_FA78EB39DEFB02A1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FB735E26A69B6367_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB735E26A69B6367_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FB735E26A69B6367_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB735E26A69B6367_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB735E26A69B6367_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB735E26A69B6367_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FB735E26A69B6367_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean FD3B038769490347()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FB735E26A69B6367_FD3B038769490347_OFFSET))(this);
	}
};

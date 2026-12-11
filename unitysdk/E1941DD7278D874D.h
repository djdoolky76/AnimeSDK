#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define E1941DD7278D874D_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD44C2B0)
#define E1941DD7278D874D_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD44C5F0)
#define E1941DD7278D874D_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD44C4C0)
#define E1941DD7278D874D_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD44C280)
#define E1941DD7278D874D_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xD44BEA0)
#define E1941DD7278D874D_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD44BE50)
#define E1941DD7278D874D_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD44BE80)
#define E1941DD7278D874D_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD44BF40)
#define E1941DD7278D874D_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD44C2D0)
#define E1941DD7278D874D_EC23197A3304BA4F_OFFSET UNITYSDK_OFFSET(0xD44C2C0)
#define E1941DD7278D874D_EC5173A518DEC0FA_OFFSET UNITYSDK_OFFSET(0xD44BE90)
#define E1941DD7278D874D__CTOR_OFFSET UNITYSDK_OFFSET(0xD44BE60)

inline static constexpr unsigned int E1941DD7278D874D_TypeDefinitionIndex = 18516;

class E1941DD7278D874D : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::Boolean F1E6298A3C2A7D63; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1941DD7278D874D__CTOR_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E1941DD7278D874D_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E1941DD7278D874D_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EC5173A518DEC0FA(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E1941DD7278D874D_EC5173A518DEC0FA_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1941DD7278D874D_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E1941DD7278D874D_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E1941DD7278D874D_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E1941DD7278D874D_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean EC23197A3304BA4F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E1941DD7278D874D_EC23197A3304BA4F_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E1941DD7278D874D_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E1941DD7278D874D_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E1941DD7278D874D_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/RpcEventOperation.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define A67482135966F2E5_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xD3DCDF0)
#define A67482135966F2E5_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD3DCCE0)
#define A67482135966F2E5_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD3DD0A0)
#define A67482135966F2E5_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xD3DD070)
#define A67482135966F2E5_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xD3DD1C0)
#define A67482135966F2E5_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xD3DCE10)
#define A67482135966F2E5_E689371273797693_OFFSET UNITYSDK_OFFSET(0xD3DCE00)
#define A67482135966F2E5_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD3DD290)
#define A67482135966F2E5_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD3DCE20)
#define A67482135966F2E5_F35212F520069D36_OFFSET UNITYSDK_OFFSET(0xD3DD280)
#define A67482135966F2E5__CTOR_OFFSET UNITYSDK_OFFSET(0xD3DD260)

inline static constexpr unsigned int A67482135966F2E5_TypeDefinitionIndex = 18332;

class A67482135966F2E5 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::Int32 E195662459BB85EA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A67482135966F2E5__CTOR_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A67482135966F2E5_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A67482135966F2E5_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A67482135966F2E5_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A67482135966F2E5_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A67482135966F2E5_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A67482135966F2E5_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A67482135966F2E5_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A67482135966F2E5_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::miHoYo::HYG::RpcEventOperation F35212F520069D36()
	{
		return ((::miHoYo::HYG::RpcEventOperation(*)(::PVOID))((::PBYTE)hIl2Cpp + A67482135966F2E5_F35212F520069D36_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A67482135966F2E5_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/UnionTargetType.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class FF0BFEE1A82F1B41;
namespace System { class String; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define FD1392151C723E72_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x8996520)
#define FD1392151C723E72_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8996280)
#define FD1392151C723E72_B6A292740EE1AA02_OFFSET UNITYSDK_OFFSET(0x8996DA0)
#define FD1392151C723E72_E3970066F56BACB0_OFFSET UNITYSDK_OFFSET(0x89975D0)
#define FD1392151C723E72_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x89975E0)
#define FD1392151C723E72_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x8996DB0)
#define FD1392151C723E72_EC5026E94E384764_OFFSET UNITYSDK_OFFSET(0x89967A0)
#define FD1392151C723E72_F3ADC6F7EC1FF538_OFFSET UNITYSDK_OFFSET(0x8996B60)
#define FD1392151C723E72__CTOR_OFFSET UNITYSDK_OFFSET(0x8998080)

inline static constexpr unsigned int FD1392151C723E72_TypeDefinitionIndex = 19977;

class FD1392151C723E72 : public ::System::Object
{
public:
	::System::String* EEA3E2B889B6419D; // 0x10
	::UnityEngine::Vector3 B2FCE2F5AE4B192B; // 0x18
	::System::Int32 BD10F5A7CCF8F9AF; // 0x24
	::System::UInt64 E2055CEB191B3CFA; // 0x28
	::UnityEngine::Vector3 E9B0D312D0999C8E; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD1392151C723E72__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD1392151C723E72_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD1392151C723E72_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void EC5026E94E384764(::FF0BFEE1A82F1B41* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::FF0BFEE1A82F1B41*))((::PBYTE)hIl2Cpp + FD1392151C723E72_EC5026E94E384764_OFFSET))(this, A729875DF9D84702);
	}

	::System::Void F3ADC6F7EC1FF538(::FF0BFEE1A82F1B41* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::FF0BFEE1A82F1B41*))((::PBYTE)hIl2Cpp + FD1392151C723E72_F3ADC6F7EC1FF538_OFFSET))(this, A729875DF9D84702);
	}

	::miHoYo::HYG::DOAnimation::UnionTargetType B6A292740EE1AA02()
	{
		return ((::miHoYo::HYG::DOAnimation::UnionTargetType(*)(::PVOID))((::PBYTE)hIl2Cpp + FD1392151C723E72_B6A292740EE1AA02_OFFSET))(this);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FD1392151C723E72_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void E3970066F56BACB0(::miHoYo::HYG::DOAnimation::UnionTargetType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::UnionTargetType))((::PBYTE)hIl2Cpp + FD1392151C723E72_E3970066F56BACB0_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FD1392151C723E72_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};

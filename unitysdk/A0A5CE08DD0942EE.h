#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define A0A5CE08DD0942EE_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x9C342A0)
#define A0A5CE08DD0942EE_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x9C34040)
#define A0A5CE08DD0942EE_A50C8E009B2DF89A_OFFSET UNITYSDK_OFFSET(0x9C34030)
#define A0A5CE08DD0942EE_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9C34170)
#define A0A5CE08DD0942EE_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x9C342B0)
#define A0A5CE08DD0942EE_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x9C33AD0)
#define A0A5CE08DD0942EE_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x9C342E0)
#define A0A5CE08DD0942EE_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0x9C33BB0)
#define A0A5CE08DD0942EE_E689371273797693_OFFSET UNITYSDK_OFFSET(0x9C34020)
#define A0A5CE08DD0942EE_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x9C33C80)
#define A0A5CE08DD0942EE_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x9C342F0)
#define A0A5CE08DD0942EE_FC28DACE2CA14171_OFFSET UNITYSDK_OFFSET(0x9C33AC0)
#define A0A5CE08DD0942EE__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C33B90)
#define A0A5CE08DD0942EE__CTOR_OFFSET UNITYSDK_OFFSET(0x9C34150)

inline static constexpr unsigned int A0A5CE08DD0942EE_TypeDefinitionIndex = 22509;

class A0A5CE08DD0942EE : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A0A5CE08DD0942EE_TypeDefinitionIndex)->GetStaticField(0x6C3C, 1);
	}
	::miHoYo::HYG::GameplayTags::GameplayTag F0DBE86C2E00D2C8; // 0x10

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FC28DACE2CA14171()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_FC28DACE2CA14171_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A50C8E009B2DF89A(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_A50C8E009B2DF89A_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_BF237D71814E0515_OFFSET))();
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A0A5CE08DD0942EE_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};

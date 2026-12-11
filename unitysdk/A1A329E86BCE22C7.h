#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F007DC6D2BF25E2A.h"
#include "unitysdk/F0A634267EDC13C0.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LCAvatarAbilitySystem_AttemptedActionHandle.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define A1A329E86BCE22C7_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB3E8460)
#define A1A329E86BCE22C7_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB3E81E0)
#define A1A329E86BCE22C7_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB3E8620)
#define A1A329E86BCE22C7_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB3E85D0)
#define A1A329E86BCE22C7_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB3E88E0)
#define A1A329E86BCE22C7_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xB3E8470)
#define A1A329E86BCE22C7_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB3E88C0)
#define A1A329E86BCE22C7_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB3E7950)
#define A1A329E86BCE22C7_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB3E88F0)
#define A1A329E86BCE22C7__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3E8600)
#define A1A329E86BCE22C7__CTOR_OFFSET UNITYSDK_OFFSET(0xB3E88D0)

inline static constexpr unsigned int A1A329E86BCE22C7_TypeDefinitionIndex = 7437;

class A1A329E86BCE22C7 : public ::F007DC6D2BF25E2A
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A1A329E86BCE22C7_TypeDefinitionIndex)->GetStaticField(0x7D71, 1);
	}
	::F0A634267EDC13C0 F3647CC51AFC43B1; // 0x10
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B; // 0x14
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem_AttemptedActionHandle A8565BDC4AE85098; // 0x18
	::miHoYo::HYG::Entities::InteractionHandle EBCCFCC9B1CAC93A; // 0x1C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A1A329E86BCE22C7__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1A329E86BCE22C7__CTOR_OFFSET))(this);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A1A329E86BCE22C7_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1A329E86BCE22C7_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1A329E86BCE22C7_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A1A329E86BCE22C7_BF237D71814E0515_OFFSET))();
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + A1A329E86BCE22C7_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1A329E86BCE22C7_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1A329E86BCE22C7_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1A329E86BCE22C7_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + A1A329E86BCE22C7_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace Proto { class CookAccelerateEndRsp; }
namespace Proto { class CookAccelerateStartRsp; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define FAF1313266788D9D_E94400D7AB1C8C0F_A3BBBAD67A86B91D_OFFSET UNITYSDK_OFFSET(0x8A3E450)
#define FAF1313266788D9D_E94400D7AB1C8C0F_ACA52B9A846A883E_OFFSET UNITYSDK_OFFSET(0x8A3E460)
#define FAF1313266788D9D_E94400D7AB1C8C0F_EE00A05FDC9294F9_OFFSET UNITYSDK_OFFSET(0x8A3E480)
#define FAF1313266788D9D_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x8A3E400)
#define FAF1313266788D9D_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8A3E440)

inline static constexpr unsigned int FAF1313266788D9D_E94400D7AB1C8C0F_TypeDefinitionIndex = 20239;

class FAF1313266788D9D_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::FAF1313266788D9D_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::FAF1313266788D9D_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(FAF1313266788D9D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6E68, 2);
	}
	static ::System::Action_1<::Proto::CookAccelerateEndRsp*>** StaticGet_A404008FDBAA1FB6()
	{
		return (::System::Action_1<::Proto::CookAccelerateEndRsp*>**)Il2CppClass::FromTypeDefinitionIndex(FAF1313266788D9D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6E70, 2);
	}
	static ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>** StaticGet_A83D2600A9170D7C()
	{
		return (::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>**)Il2CppClass::FromTypeDefinitionIndex(FAF1313266788D9D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6E78, 2);
	}
	static ::System::Action_1<::Proto::CookAccelerateStartRsp*>** StaticGet_FD5F11A87520B7F0()
	{
		return (::System::Action_1<::Proto::CookAccelerateStartRsp*>**)Il2CppClass::FromTypeDefinitionIndex(FAF1313266788D9D_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6E80, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAF1313266788D9D_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAF1313266788D9D_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void A3BBBAD67A86B91D(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + FAF1313266788D9D_E94400D7AB1C8C0F_A3BBBAD67A86B91D_OFFSET))(this, E60C781D5FF2FD9B, ABF0A19B81CAB3C5);
	}

	::System::Void ACA52B9A846A883E(::Proto::CookAccelerateStartRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateStartRsp*))((::PBYTE)hIl2Cpp + FAF1313266788D9D_E94400D7AB1C8C0F_ACA52B9A846A883E_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void EE00A05FDC9294F9(::Proto::CookAccelerateEndRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CookAccelerateEndRsp*))((::PBYTE)hIl2Cpp + FAF1313266788D9D_E94400D7AB1C8C0F_EE00A05FDC9294F9_OFFSET))(this, B211F7802949BF11);
	}
};

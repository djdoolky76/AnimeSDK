#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/TransitionType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/EntityPerformanceQuality.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DynamicMask.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/MultiDynamicMask.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class BB79CDD661D0106A;
class F56B301B29849080;
class InertialBlendingManager;
namespace Animancer { class AnimancerComponent; }
namespace Animancer { class AnimancerLayer; }
namespace Animancer { class AnimancerState; }
namespace Animancer { class LinearMixerTransitionAsset; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class AvatarMask; }
namespace miHoYo::HYG::DOAnimation { class MeshSpaceRotationOverrideConfig; }
namespace miHoYo::HYG::DOAnimation { class PerBoneMaskOverride; }
namespace miHoYo::HYG::DOAnimation { class TransitionEffect; }

#define E0696D06EECE21EA_AA1A08862127AEDD_OFFSET UNITYSDK_OFFSET(0xB332960)
#define E0696D06EECE21EA_ABAA305D725A8B48_OFFSET UNITYSDK_OFFSET(0xB335700)
#define E0696D06EECE21EA_ABD6C8F3B4C133B0_OFFSET UNITYSDK_OFFSET(0xB3327E0)
#define E0696D06EECE21EA_ACF5AD8D8F17C76E_OFFSET UNITYSDK_OFFSET(0xB334560)
#define E0696D06EECE21EA_ACFD417777C6A005_OFFSET UNITYSDK_OFFSET(0xB331D80)
#define E0696D06EECE21EA_AD30F1BF5F56023F_OFFSET UNITYSDK_OFFSET(0xB332CE0)
#define E0696D06EECE21EA_ADA95FC24FBA1D12_OFFSET UNITYSDK_OFFSET(0xB332AB0)
#define E0696D06EECE21EA_AE5258D2D9D260BF_OFFSET UNITYSDK_OFFSET(0xB336520)
#define E0696D06EECE21EA_B0DDC209E47F2264_OFFSET UNITYSDK_OFFSET(0xB336220)
#define E0696D06EECE21EA_B1770D3B6056FBF1_OFFSET UNITYSDK_OFFSET(0xB335200)
#define E0696D06EECE21EA_B246F4647D822455_OFFSET UNITYSDK_OFFSET(0xB331CE0)
#define E0696D06EECE21EA_B30BB2B194DC0DC4_OFFSET UNITYSDK_OFFSET(0xB331200)
#define E0696D06EECE21EA_B4A3414A2C28F694_OFFSET UNITYSDK_OFFSET(0xB334EE0)
#define E0696D06EECE21EA_B5BAF557357FB7EC_OFFSET UNITYSDK_OFFSET(0xB331940)
#define E0696D06EECE21EA_B8E2629B2CC51809_OFFSET UNITYSDK_OFFSET(0xB3325D0)
#define E0696D06EECE21EA_B956B34B4C4560F0_OFFSET UNITYSDK_OFFSET(0xB333100)
#define E0696D06EECE21EA_BCC2DE8ECE75B69B_OFFSET UNITYSDK_OFFSET(0xB335BE0)
#define E0696D06EECE21EA_BECA1AC53E8AACAA_OFFSET UNITYSDK_OFFSET(0xB336160)
#define E0696D06EECE21EA_BEE23FFDB04A0BCD_OFFSET UNITYSDK_OFFSET(0xB334BB0)
#define E0696D06EECE21EA_E1BD0EC85E308508_OFFSET UNITYSDK_OFFSET(0xB332C20)
#define E0696D06EECE21EA_E5736F0B84C2944C_OFFSET UNITYSDK_OFFSET(0xB335150)
#define E0696D06EECE21EA_E6895DC35A0DE117_OFFSET UNITYSDK_OFFSET(0xB336460)
#define E0696D06EECE21EA_E6A0FDC9F7B4A0AC_OFFSET UNITYSDK_OFFSET(0xB331C40)
#define E0696D06EECE21EA_E8B0E1CDE113BC9E_OFFSET UNITYSDK_OFFSET(0xB3334D0)
#define E0696D06EECE21EA_E8FA3B741C7B35AD_OFFSET UNITYSDK_OFFSET(0xB335020)
#define E0696D06EECE21EA_EAC56B57080428D1_OFFSET UNITYSDK_OFFSET(0xB333B00)
#define E0696D06EECE21EA_EC4E2AEAB4B28893_OFFSET UNITYSDK_OFFSET(0xB334DF0)
#define E0696D06EECE21EA_EE28D4DEBF31DDDE_OFFSET UNITYSDK_OFFSET(0xB3314A0)
#define E0696D06EECE21EA_EEB27CF86BCBFAAB_1_OFFSET UNITYSDK_OFFSET(0xB3366D0)
#define E0696D06EECE21EA_EEB27CF86BCBFAAB_OFFSET UNITYSDK_OFFSET(0xB3332B0)
#define E0696D06EECE21EA_EF2E6583EBFF0BE6_OFFSET UNITYSDK_OFFSET(0xB336230)
#define E0696D06EECE21EA_F0A9F22E72FD2876_OFFSET UNITYSDK_OFFSET(0xB333F30)
#define E0696D06EECE21EA_F2BE544451232728_OFFSET UNITYSDK_OFFSET(0xB335C90)
#define E0696D06EECE21EA_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xB333D90)
#define E0696D06EECE21EA_F397F57B5C1D27FD_OFFSET UNITYSDK_OFFSET(0xB3355C0)
#define E0696D06EECE21EA_F442B0F178E06E33_OFFSET UNITYSDK_OFFSET(0xB3360C0)
#define E0696D06EECE21EA_F48F1E8E389E0BB1_OFFSET UNITYSDK_OFFSET(0xB333640)
#define E0696D06EECE21EA_F4AAED51779D166C_OFFSET UNITYSDK_OFFSET(0xB3368F0)
#define E0696D06EECE21EA_F4DDFD20E082700C_OFFSET UNITYSDK_OFFSET(0xB335960)
#define E0696D06EECE21EA_F61B8DB244CC728F_OFFSET UNITYSDK_OFFSET(0xB336200)
#define E0696D06EECE21EA_F6F0003DF47FE34F_OFFSET UNITYSDK_OFFSET(0xB335DE0)
#define E0696D06EECE21EA_F8A026B31F92C6E5_OFFSET UNITYSDK_OFFSET(0xB335D30)
#define E0696D06EECE21EA_F8FE30717E5CFA4D_OFFSET UNITYSDK_OFFSET(0xB3321E0)
#define E0696D06EECE21EA_F97D1C7166CDABBF_OFFSET UNITYSDK_OFFSET(0xB331680)
#define E0696D06EECE21EA_F9A5EE38778CEFA7_OFFSET UNITYSDK_OFFSET(0xB3322C0)
#define E0696D06EECE21EA_FAD3E941D10A9705_OFFSET UNITYSDK_OFFSET(0xB335840)
#define E0696D06EECE21EA_FC1B6D68EE53AE22_OFFSET UNITYSDK_OFFSET(0xB333900)
#define E0696D06EECE21EA_FDD9ECC6AE644FBE_OFFSET UNITYSDK_OFFSET(0xB3323F0)
#define E0696D06EECE21EA_FFBB74F9916ADCE6_OFFSET UNITYSDK_OFFSET(0xB331A10)
#define E0696D06EECE21EA__CTOR_OFFSET UNITYSDK_OFFSET(0xB336310)

inline static constexpr unsigned int E0696D06EECE21EA_TypeDefinitionIndex = 7181;

class E0696D06EECE21EA : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_AE830F4C86638438()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E0696D06EECE21EA_TypeDefinitionIndex)->GetStaticField(0x7D40, 1);
	}
	::System::Collections::Generic::List_1<::System::Object*>* FA3CA97B0684F29B; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::F56B301B29849080*>* F7B828C91237DCEC; // 0x18
	::Animancer::AnimancerComponent* AC6A9A98B835CDC8; // 0x20
	::InertialBlendingManager* E35106A805039BCF; // 0x28
	::System::Collections::Generic::Dictionary_2<::UnityEngine::AnimationClip*, ::Animancer::AnimancerState*>* F79BD8C5B4A1E48F; // 0x30
	::System::Collections::Generic::HashSet_1<::Animancer::AnimancerState*>* BB98CDDBC84D9223; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* A30DCB70311F05FC; // 0x40
	::System::Collections::Generic::HashSet_1<::Animancer::AnimancerState*>* BFF836A9F8C6856F; // 0x48
	::miHoYo::HYG::Entities::Entity ED68A360C1883881; // 0x50
	::System::UInt64 FACD45542242DFC4; // 0x60
	::miHoYo::HYG::EntityPerformanceQuality F4ACB082A9E6FC73; // 0x68
	::System::UInt32 B40BA6932AC49013; // 0x6C
	::System::UInt64 F210ACA6E546F035; // 0x70
	::AvatarType AC5EC6F1E88E3ED0; // 0x78
	::System::Boolean F5C459FB7A2E4A11; // 0x7C
	::System::Byte _padding0[0x3];
	::System::Int32 ED36F5611A9D2644; // 0x80

	::System::Void _ctor(::Animancer::AnimancerComponent* AC6A9A98B835CDC8, ::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*, ::System::UInt64))((::PBYTE)hIl2Cpp + E0696D06EECE21EA__CTOR_OFFSET))(this, AC6A9A98B835CDC8, FACD45542242DFC4);
	}

	::System::Void B30BB2B194DC0DC4(::Animancer::AnimancerState* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_B30BB2B194DC0DC4_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Int32 F97D1C7166CDABBF(::System::Int32 A36488E77C18A162, ::System::Boolean A22745965382A559)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F97D1C7166CDABBF_OFFSET))(this, A36488E77C18A162, A22745965382A559);
	}

	::System::Void FFBB74F9916ADCE6(::System::Int32 E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_FFBB74F9916ADCE6_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void E6A0FDC9F7B4A0AC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_E6A0FDC9F7B4A0AC_OFFSET))(this);
	}

	::System::Void B246F4647D822455(::UnityEngine::Animator* A8C06055CE674334)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_B246F4647D822455_OFFSET))(this, A8C06055CE674334);
	}

	::System::Void ACFD417777C6A005()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_ACFD417777C6A005_OFFSET))(this);
	}

	::System::Void F8FE30717E5CFA4D(::System::Int32 B85D74BA09C7BCB4, ::System::Boolean B26B66ADE1A32B8B, ::miHoYo::HYG::DOAnimation::TransitionEffect* B3BC51229EA2CAEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::miHoYo::HYG::DOAnimation::TransitionEffect*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F8FE30717E5CFA4D_OFFSET))(this, B85D74BA09C7BCB4, B26B66ADE1A32B8B, B3BC51229EA2CAEC);
	}

	::System::Void FDD9ECC6AE644FBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_FDD9ECC6AE644FBE_OFFSET))(this);
	}

	::System::Void B8E2629B2CC51809(::Animancer::AnimancerState* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_B8E2629B2CC51809_OFFSET))(this, E4A1E691C4AF0F81);
	}

	::System::Boolean ABD6C8F3B4C133B0(::System::Int32 A36488E77C18A162)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_ABD6C8F3B4C133B0_OFFSET))(this, A36488E77C18A162);
	}

	::F56B301B29849080* AA1A08862127AEDD(::System::Int32 A36488E77C18A162)
	{
		return ((::F56B301B29849080*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_AA1A08862127AEDD_OFFSET))(this, A36488E77C18A162);
	}

	::System::Void ADA95FC24FBA1D12(::System::Single AFD5C6E23FE127FA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_ADA95FC24FBA1D12_OFFSET))(this, AFD5C6E23FE127FA);
	}

	::System::Void F9A5EE38778CEFA7(::System::Int32 B85D74BA09C7BCB4, ::miHoYo::HYG::DOAnimation::TransitionType F001312809ED3B48, ::miHoYo::HYG::DOAnimation::TransitionEffect* B3BC51229EA2CAEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DOAnimation::TransitionType, ::miHoYo::HYG::DOAnimation::TransitionEffect*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F9A5EE38778CEFA7_OFFSET))(this, B85D74BA09C7BCB4, F001312809ED3B48, B3BC51229EA2CAEC);
	}

	::System::Void E1BD0EC85E308508(::System::Int32 B85D74BA09C7BCB4, ::miHoYo::HYG::DOAnimation::TransitionEffect* B3BC51229EA2CAEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DOAnimation::TransitionEffect*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_E1BD0EC85E308508_OFFSET))(this, B85D74BA09C7BCB4, B3BC51229EA2CAEC);
	}

	::System::Void AD30F1BF5F56023F(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_AD30F1BF5F56023F_OFFSET))(this, E137857F053F828C);
	}

	::Animancer::AnimancerState* EEB27CF86BCBFAAB(::Animancer::LinearMixerTransitionAsset* B02554AF90436A2E, ::System::Int32 A36488E77C18A162, ::miHoYo::HYG::MaskOption FA69CB9DC0515936, ::System::Boolean E27FA1B73BA88461, ::System::Boolean B55C49BCDA2490A5, ::miHoYo::HYG::DOAnimation::DynamicMask ACC19C5A02CBC4AB, ::System::Boolean F89B3531E59CFC41, ::miHoYo::HYG::DOAnimation::MultiDynamicMask A475F97A38FB1E82, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*>* FEF6F7D2BE5B2626, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>* B7DC7D12B87C6C9E)
	{
		return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::LinearMixerTransitionAsset*, ::System::Int32, ::miHoYo::HYG::MaskOption, ::System::Boolean, ::System::Boolean, ::miHoYo::HYG::DOAnimation::DynamicMask, ::System::Boolean, ::miHoYo::HYG::DOAnimation::MultiDynamicMask, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*>*, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_EEB27CF86BCBFAAB_OFFSET))(this, B02554AF90436A2E, A36488E77C18A162, FA69CB9DC0515936, E27FA1B73BA88461, B55C49BCDA2490A5, ACC19C5A02CBC4AB, F89B3531E59CFC41, A475F97A38FB1E82, FEF6F7D2BE5B2626, B7DC7D12B87C6C9E);
	}

	::System::Void EAC56B57080428D1(::Animancer::AnimancerLayer* B85D74BA09C7BCB4, ::Animancer::AnimancerState* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerLayer*, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_EAC56B57080428D1_OFFSET))(this, B85D74BA09C7BCB4, E4A1E691C4AF0F81);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F2C50CDCC4F7DA5B_OFFSET))(this, E137857F053F828C);
	}

	::System::Void F0A9F22E72FD2876()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F0A9F22E72FD2876_OFFSET))(this);
	}

	::System::Void B956B34B4C4560F0(::System::Int32 A36488E77C18A162, ::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_B956B34B4C4560F0_OFFSET))(this, A36488E77C18A162, A22745965382A559);
	}

	::miHoYo::HYG::MaskOption EC4E2AEAB4B28893(::System::Int32 B85D74BA09C7BCB4)
	{
		return ((::miHoYo::HYG::MaskOption(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_EC4E2AEAB4B28893_OFFSET))(this, B85D74BA09C7BCB4);
	}

	::System::Void B4A3414A2C28F694(::System::Int32 B85D74BA09C7BCB4, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67, ::miHoYo::HYG::DOAnimation::TransitionEffect* B3BC51229EA2CAEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::DOAnimation::TransitionEffect*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_B4A3414A2C28F694_OFFSET))(this, B85D74BA09C7BCB4, ABF5415F54158C67, B3BC51229EA2CAEC);
	}

	::System::Boolean E8FA3B741C7B35AD(::System::Int32 B85D74BA09C7BCB4, ::miHoYo::HYG::GameplayTags::GameplayTag& AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_E8FA3B741C7B35AD_OFFSET))(this, B85D74BA09C7BCB4, AF861BD530DB4C30);
	}

	::System::Void E5736F0B84C2944C(::System::Int32 A36488E77C18A162, ::Animancer::AnimancerState* E4A1E691C4AF0F81, ::UnityEngine::AnimationClip* EB780E04E31A524D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Animancer::AnimancerState*, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_E5736F0B84C2944C_OFFSET))(this, A36488E77C18A162, E4A1E691C4AF0F81, EB780E04E31A524D);
	}

	::Animancer::AnimancerState* B1770D3B6056FBF1(::UnityEngine::AnimationClip* EB780E04E31A524D)
	{
		return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_B1770D3B6056FBF1_OFFSET))(this, EB780E04E31A524D);
	}

	::System::Void F397F57B5C1D27FD(::System::Int32 B85D74BA09C7BCB4, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Boolean EDDF889F994184E8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F397F57B5C1D27FD_OFFSET))(this, B85D74BA09C7BCB4, AF861BD530DB4C30, EDDF889F994184E8);
	}

	::miHoYo::HYG::EntityPerformanceQuality ABAA305D725A8B48()
	{
		return ((::miHoYo::HYG::EntityPerformanceQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_ABAA305D725A8B48_OFFSET))(this);
	}

	::System::Void B5BAF557357FB7EC(::System::Int32 A36488E77C18A162)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_B5BAF557357FB7EC_OFFSET))(this, A36488E77C18A162);
	}

	::System::Void FAD3E941D10A9705(::System::UInt64 F53532F3BDE54FA3)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_FAD3E941D10A9705_OFFSET))(this, F53532F3BDE54FA3);
	}

	::BB79CDD661D0106A* F4DDFD20E082700C(::BB79CDD661D0106A* E4A1E691C4AF0F81, ::System::Int32 A36488E77C18A162, ::miHoYo::HYG::MaskOption FA69CB9DC0515936)
	{
		return ((::BB79CDD661D0106A*(*)(::PVOID, ::BB79CDD661D0106A*, ::System::Int32, ::miHoYo::HYG::MaskOption))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F4DDFD20E082700C_OFFSET))(this, E4A1E691C4AF0F81, A36488E77C18A162, FA69CB9DC0515936);
	}

	::System::Void BCC2DE8ECE75B69B(::System::Int32 A36488E77C18A162, ::System::Boolean A22745965382A559)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_BCC2DE8ECE75B69B_OFFSET))(this, A36488E77C18A162, A22745965382A559);
	}

	::System::Void F2BE544451232728(::System::Int32 A36488E77C18A162)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F2BE544451232728_OFFSET))(this, A36488E77C18A162);
	}

	::miHoYo::HYG::MaskOption E8B0E1CDE113BC9E(::miHoYo::HYG::MaskOption FA69CB9DC0515936, ::System::Boolean B55C49BCDA2490A5, ::miHoYo::HYG::DOAnimation::DynamicMask ACC19C5A02CBC4AB, ::System::Boolean F89B3531E59CFC41, ::miHoYo::HYG::DOAnimation::MultiDynamicMask A475F97A38FB1E82)
	{
		return ((::miHoYo::HYG::MaskOption(*)(::PVOID, ::miHoYo::HYG::MaskOption, ::System::Boolean, ::miHoYo::HYG::DOAnimation::DynamicMask, ::System::Boolean, ::miHoYo::HYG::DOAnimation::MultiDynamicMask))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_E8B0E1CDE113BC9E_OFFSET))(this, FA69CB9DC0515936, B55C49BCDA2490A5, ACC19C5A02CBC4AB, F89B3531E59CFC41, A475F97A38FB1E82);
	}

	::System::Void F8A026B31F92C6E5(::System::Int32 A36488E77C18A162, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*>* A2E6872D8C9BA9D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*>*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F8A026B31F92C6E5_OFFSET))(this, A36488E77C18A162, A2E6872D8C9BA9D2);
	}

	::System::Void BEE23FFDB04A0BCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_BEE23FFDB04A0BCD_OFFSET))(this);
	}

	::System::Void FC1B6D68EE53AE22(::System::Int32 A36488E77C18A162, ::miHoYo::HYG::MaskOption FA69CB9DC0515936, ::UnityEngine::AvatarMask* BD8479821F8689CA, ::Animancer::AnimancerState* E4A1E691C4AF0F81, ::System::Boolean E27FA1B73BA88461, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*>* FEF6F7D2BE5B2626)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::MaskOption, ::UnityEngine::AvatarMask*, ::Animancer::AnimancerState*, ::System::Boolean, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*>*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_FC1B6D68EE53AE22_OFFSET))(this, A36488E77C18A162, FA69CB9DC0515936, BD8479821F8689CA, E4A1E691C4AF0F81, E27FA1B73BA88461, FEF6F7D2BE5B2626);
	}

	::System::Void F6F0003DF47FE34F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F6F0003DF47FE34F_OFFSET))(this);
	}

	::System::Boolean F442B0F178E06E33(::System::Int32 A36488E77C18A162)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F442B0F178E06E33_OFFSET))(this, A36488E77C18A162);
	}

	::System::Void ACF5AD8D8F17C76E(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_ACF5AD8D8F17C76E_OFFSET))(this, E137857F053F828C);
	}

	::Animancer::AnimancerState* F48F1E8E389E0BB1(::Animancer::LinearMixerTransitionAsset* EB780E04E31A524D)
	{
		return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::LinearMixerTransitionAsset*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F48F1E8E389E0BB1_OFFSET))(this, EB780E04E31A524D);
	}

	::System::Void BECA1AC53E8AACAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_BECA1AC53E8AACAA_OFFSET))(this);
	}

	static ::System::Void EE28D4DEBF31DDDE(::Animancer::AnimancerState* E4A1E691C4AF0F81)
	{
		return ((::System::Void(*)(::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_EE28D4DEBF31DDDE_OFFSET))(E4A1E691C4AF0F81);
	}

	::System::Int32 F61B8DB244CC728F()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F61B8DB244CC728F_OFFSET))(this);
	}

	::System::Boolean B0DDC209E47F2264()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_B0DDC209E47F2264_OFFSET))(this);
	}

	::System::Void EF2E6583EBFF0BE6(::System::Int32 B85D74BA09C7BCB4, ::System::Boolean B26B66ADE1A32B8B, ::miHoYo::HYG::DOAnimation::TransitionEffect* B3BC51229EA2CAEC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::miHoYo::HYG::DOAnimation::TransitionEffect*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_EF2E6583EBFF0BE6_OFFSET))(this, B85D74BA09C7BCB4, B26B66ADE1A32B8B, B3BC51229EA2CAEC);
	}

	::System::Void E6895DC35A0DE117(::Animancer::AnimancerState* E4A1E691C4AF0F81, ::System::Int32 A36488E77C18A162, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>* F060E33C3417F783, ::UnityEngine::AvatarMask* FA69CB9DC0515936)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>*, ::UnityEngine::AvatarMask*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_E6895DC35A0DE117_OFFSET))(this, E4A1E691C4AF0F81, A36488E77C18A162, F060E33C3417F783, FA69CB9DC0515936);
	}

	::System::Boolean AE5258D2D9D260BF(::System::Int32 B85D74BA09C7BCB4, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_AE5258D2D9D260BF_OFFSET))(this, B85D74BA09C7BCB4, ABF5415F54158C67);
	}

	::Animancer::AnimancerState* EEB27CF86BCBFAAB_1(::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::Int32 A36488E77C18A162, ::miHoYo::HYG::MaskOption FA69CB9DC0515936, ::System::Boolean E27FA1B73BA88461, ::System::Boolean B55C49BCDA2490A5, ::miHoYo::HYG::DOAnimation::DynamicMask ACC19C5A02CBC4AB, ::System::Boolean F89B3531E59CFC41, ::miHoYo::HYG::DOAnimation::MultiDynamicMask A475F97A38FB1E82, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*>* FEF6F7D2BE5B2626, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>* B7DC7D12B87C6C9E)
	{
		return ((::Animancer::AnimancerState*(*)(::PVOID, ::UnityEngine::AnimationClip*, ::System::Int32, ::miHoYo::HYG::MaskOption, ::System::Boolean, ::System::Boolean, ::miHoYo::HYG::DOAnimation::DynamicMask, ::System::Boolean, ::miHoYo::HYG::DOAnimation::MultiDynamicMask, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*>*, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>*))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_EEB27CF86BCBFAAB_1_OFFSET))(this, EB780E04E31A524D, A36488E77C18A162, FA69CB9DC0515936, E27FA1B73BA88461, B55C49BCDA2490A5, ACC19C5A02CBC4AB, F89B3531E59CFC41, A475F97A38FB1E82, FEF6F7D2BE5B2626, B7DC7D12B87C6C9E);
	}

	::System::Int32 F4AAED51779D166C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E0696D06EECE21EA_F4AAED51779D166C_OFFSET))(this);
	}
};

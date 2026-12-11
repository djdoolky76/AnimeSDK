#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFA3C796E78C466C.h"
#include "unitysdk/Animancer/AnimancerPlayable_LayerList.h"
#include "unitysdk/E39676BF2BB77113.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Animations/AnimationLayerMixerPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/AvatarMaskBodyPart.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace Animancer { class AnimancerLayer; }
namespace Animancer { class AnimancerPlayable; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class FieldInfo; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class AvatarMask; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::DOAnimation { class PerBoneMaskOverride; }

#define EC70D69B52733874_A0E9F60405EF6631_OFFSET UNITYSDK_OFFSET(0x89DAF10)
#define EC70D69B52733874_A230D66B1AF7CBB5_OFFSET UNITYSDK_OFFSET(0x89DC3E0)
#define EC70D69B52733874_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0x89DD840)
#define EC70D69B52733874_A2E73EE4339959D6_OFFSET UNITYSDK_OFFSET(0x89DCB20)
#define EC70D69B52733874_A3BA9E872F702E09_OFFSET UNITYSDK_OFFSET(0x89DCDE0)
#define EC70D69B52733874_A47755F4E401C180_OFFSET UNITYSDK_OFFSET(0x89DCCF0)
#define EC70D69B52733874_A645E9604DD85432_OFFSET UNITYSDK_OFFSET(0x89D9BA0)
#define EC70D69B52733874_AC112CF275621597_OFFSET UNITYSDK_OFFSET(0x89DED40)
#define EC70D69B52733874_AD3CDCFB0056145C_OFFSET UNITYSDK_OFFSET(0x89DAC60)
#define EC70D69B52733874_ADBE12297E63E697_OFFSET UNITYSDK_OFFSET(0x89D9880)
#define EC70D69B52733874_B0FBBC833C6AE912_OFFSET UNITYSDK_OFFSET(0x89D9B70)
#define EC70D69B52733874_B1C9D08B123BA256_OFFSET UNITYSDK_OFFSET(0x89DE7C0)
#define EC70D69B52733874_B2053F54B8EDD2AD_OFFSET UNITYSDK_OFFSET(0x89DC800)
#define EC70D69B52733874_B956B34B4C4560F0_OFFSET UNITYSDK_OFFSET(0x89DF110)
#define EC70D69B52733874_BA32FDF9A2FD07CE_OFFSET UNITYSDK_OFFSET(0x89DE3B0)
#define EC70D69B52733874_BC0A03808EB42986_OFFSET UNITYSDK_OFFSET(0x89DF2A0)
#define EC70D69B52733874_BC7745067DFD58BB_OFFSET UNITYSDK_OFFSET(0x89D97E0)
#define EC70D69B52733874_BEA7221E7FB2828B_OFFSET UNITYSDK_OFFSET(0x89DD1D0)
#define EC70D69B52733874_E0F8F25E0887E34A_OFFSET UNITYSDK_OFFSET(0x89D9140)
#define EC70D69B52733874_E1A088D5627D3656_OFFSET UNITYSDK_OFFSET(0x89D9C00)
#define EC70D69B52733874_E35F6B7E08266F99_OFFSET UNITYSDK_OFFSET(0x89DEF70)
#define EC70D69B52733874_EE7FDFC49448F19A_OFFSET UNITYSDK_OFFSET(0x89D9490)
#define EC70D69B52733874_EFACEF68164FB1EF_OFFSET UNITYSDK_OFFSET(0x89DE120)
#define EC70D69B52733874_F01510BF0CB06FF6_OFFSET UNITYSDK_OFFSET(0x89DAE40)
#define EC70D69B52733874_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0x89DDAA0)
#define EC70D69B52733874_F26249B05754077D_OFFSET UNITYSDK_OFFSET(0x89DEF60)
#define EC70D69B52733874_F317EEF32163C133_OFFSET UNITYSDK_OFFSET(0x89DECA0)
#define EC70D69B52733874_F3963EEC24B43225_OFFSET UNITYSDK_OFFSET(0x89DA040)
#define EC70D69B52733874_F442B0F178E06E33_OFFSET UNITYSDK_OFFSET(0x89DCD00)
#define EC70D69B52733874_F6882AFE8F43EED2_OFFSET UNITYSDK_OFFSET(0x89DAD90)
#define EC70D69B52733874_F730FF995B5A8D0E_OFFSET UNITYSDK_OFFSET(0x89D8560)
#define EC70D69B52733874_F7458465F72FC074_OFFSET UNITYSDK_OFFSET(0x89DC840)
#define EC70D69B52733874_F8A026B31F92C6E5_OFFSET UNITYSDK_OFFSET(0x89DE440)
#define EC70D69B52733874_F904819BD0DA1DF4_OFFSET UNITYSDK_OFFSET(0x89D8820)
#define EC70D69B52733874_FD26FDCAFB778521_OFFSET UNITYSDK_OFFSET(0x89D8780)
#define EC70D69B52733874_FDDC8F9CA739BDF8_OFFSET UNITYSDK_OFFSET(0x89D96A0)
#define EC70D69B52733874_FE31C61D09DF152F_OFFSET UNITYSDK_OFFSET(0x89DC100)
#define EC70D69B52733874__CCTOR_OFFSET UNITYSDK_OFFSET(0x89DE430)
#define EC70D69B52733874__CTOR_OFFSET UNITYSDK_OFFSET(0x89D9FB0)

inline static constexpr unsigned int EC70D69B52733874_TypeDefinitionIndex = 20107;

class EC70D69B52733874 : public ::Animancer::AnimancerPlayable_LayerList
{
public:
	static ::System::String** StaticGet_F38DCF9CD91AE49C()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(EC70D69B52733874_TypeDefinitionIndex)->GetStaticField(0x6D10, 2);
	}
	static ::System::Reflection::FieldInfo** StaticGet_F11A43C41403ED9F()
	{
		return (::System::Reflection::FieldInfo**)Il2CppClass::FromTypeDefinitionIndex(EC70D69B52733874_TypeDefinitionIndex)->GetStaticField(0x6D18, 2);
	}
	// static const ::System::Int32 AA3DBF22D10F34B5 = 0x2; // 0x0
	// static const ::System::Int32 EEAE416C17D85E18 = 0x5; // 0x0
	// static const ::System::Int32 E7403E2051D1BBFF = 0x4; // 0x0
	::Il2CppArray<::System::Boolean>* B785D13CD844E88E; // 0x38
	::Il2CppArray<::UnityEngine::AvatarMask*>* F5F458BA08999A61; // 0x40
	::Il2CppArray<::System::Single>* E69D148FA7F5158F; // 0x48
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>* FCECBAEAF1C39D9F; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* EEAC99415F65BCD0; // 0x58
	::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::System::Int32>* F4D7EC8C54AEDC9E; // 0x60
	::Il2CppArray<::UnityEngine::AvatarMask*>* F4039CCEB6C84C60; // 0x68
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::UnityEngine::AvatarMaskBodyPart>* F901D26DD8A3191E; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::System::Int32>*>* E143B6FC3B2A3598; // 0x78
	::UnityEngine::Animator* A1B4B618F0A42976; // 0x80
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* E54205644E934606; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BC81C87155DA84F2; // 0x90
	::Il2CppArray<::System::Byte>* FAD204D1E5430A55; // 0x98
	::AFA3C796E78C466C A6B04E5074674D26; // 0xA0
	::System::Int32 E7EF735826EE61F5; // 0x100
	::System::Int32 E07FDC7C0E03AC83; // 0x104
	::Unity::Collections::NativeArray_1<::System::Byte> BFD8FB1CC6B3BD2F; // 0x108
	::System::Byte _padding0[0x8];
	::UnityEngine::Animations::AnimationLayerMixerPlayable AC1C01B306CDDC96; // 0x118
	::UnityEngine::Animations::AnimationLayerMixerPlayable E07C82A2606FD94F; // 0x128
	::Unity::Collections::NativeArray_1<::System::Single> AC8418A5B618DD6F; // 0x138
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::E39676BF2BB77113> F3213CF307AF56FD; // 0x148
	::System::Byte _padding2[0x8];
	::System::Boolean B9B7244B483AD08D; // 0x158
	::System::Boolean F5C459FB7A2E4A11; // 0x159
	::System::Byte _padding3[0x2];
	::System::Int32 FC5949591A753707; // 0x15C
	::UnityEngine::Animations::AnimationScriptPlayable F2C2CE133019B277; // 0x160
	::UnityEngine::Animations::AnimationLayerMixerPlayable A41E5CDD7468E78C; // 0x170

	::System::Void _ctor(::Animancer::AnimancerPlayable* BC540AF61DCC47B7, ::UnityEngine::Animator* A8C06055CE674334, ::System::Int32 EE9B6D106BFEBFB2)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*, ::UnityEngine::Animator*, ::System::Int32))((::PBYTE)hIl2Cpp + EC70D69B52733874__CTOR_OFFSET))(this, BC540AF61DCC47B7, A8C06055CE674334, EE9B6D106BFEBFB2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EC70D69B52733874__CCTOR_OFFSET))();
	}

	::System::Void F730FF995B5A8D0E(::System::Int32 A49D34EC4D431153, ::Il2CppArray<::System::Byte>* FA69CB9DC0515936)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EC70D69B52733874_F730FF995B5A8D0E_OFFSET))(this, A49D34EC4D431153, FA69CB9DC0515936);
	}

	::System::Void F904819BD0DA1DF4(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + EC70D69B52733874_F904819BD0DA1DF4_OFFSET))(this, BC540AF61DCC47B7);
	}

	::System::Void BC7745067DFD58BB(::System::String* F4191CE07968336A)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EC70D69B52733874_BC7745067DFD58BB_OFFSET))(this, F4191CE07968336A);
	}

	::System::Void ADBE12297E63E697(::UnityEngine::Animations::AnimationLayerMixerPlayable B02554AF90436A2E, ::System::Int32 A36488E77C18A162)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationLayerMixerPlayable, ::System::Int32))((::PBYTE)hIl2Cpp + EC70D69B52733874_ADBE12297E63E697_OFFSET))(this, B02554AF90436A2E, A36488E77C18A162);
	}

	::System::Void B0FBBC833C6AE912(::System::Int32 BB578268137759BE, ::UnityEngine::Playables::Playable& E69A57FE9294A46A, ::System::Int32& F2529F2A3B190D25)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Playables::Playable&, ::System::Int32&))((::PBYTE)hIl2Cpp + EC70D69B52733874_B0FBBC833C6AE912_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
	}

	::System::Void A645E9604DD85432(::System::Int32 BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + EC70D69B52733874_A645E9604DD85432_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void E1A088D5627D3656()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC70D69B52733874_E1A088D5627D3656_OFFSET))(this);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* E0F8F25E0887E34A(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* FB984CBD83D30035)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + EC70D69B52733874_E0F8F25E0887E34A_OFFSET))(FB984CBD83D30035);
	}

	::System::Void F3963EEC24B43225()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC70D69B52733874_F3963EEC24B43225_OFFSET))(this);
	}

	static ::UnityEngine::Playables::Playable EE7FDFC49448F19A(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
	{
		return ((::UnityEngine::Playables::Playable(*)(::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + EC70D69B52733874_EE7FDFC49448F19A_OFFSET))(BC540AF61DCC47B7);
	}

	::System::Void F6882AFE8F43EED2(::System::Int32 A49D34EC4D431153, ::UnityEngine::AvatarMask* FA69CB9DC0515936)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::AvatarMask*))((::PBYTE)hIl2Cpp + EC70D69B52733874_F6882AFE8F43EED2_OFFSET))(this, A49D34EC4D431153, FA69CB9DC0515936);
	}

	static ::System::Void AD3CDCFB0056145C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EC70D69B52733874_AD3CDCFB0056145C_OFFSET))();
	}

	::System::Boolean F01510BF0CB06FF6()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EC70D69B52733874_F01510BF0CB06FF6_OFFSET))(this);
	}

	static ::System::Void FDDC8F9CA739BDF8(::Animancer::AnimancerPlayable* BC540AF61DCC47B7, ::UnityEngine::Playables::Playable B02554AF90436A2E)
	{
		return ((::System::Void(*)(::Animancer::AnimancerPlayable*, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + EC70D69B52733874_FDDC8F9CA739BDF8_OFFSET))(BC540AF61DCC47B7, B02554AF90436A2E);
	}

	::System::Void A0E9F60405EF6631()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC70D69B52733874_A0E9F60405EF6631_OFFSET))(this);
	}

	::System::Boolean B2053F54B8EDD2AD(::System::Int32 BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EC70D69B52733874_B2053F54B8EDD2AD_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F7458465F72FC074(::System::Int32 A49D34EC4D431153, ::UnityEngine::AnimationClip* EB780E04E31A524D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + EC70D69B52733874_F7458465F72FC074_OFFSET))(this, A49D34EC4D431153, EB780E04E31A524D);
	}

	::System::Void FD26FDCAFB778521(::System::Int32 E18DEFB47F4E2FB4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EC70D69B52733874_FD26FDCAFB778521_OFFSET))(this, E18DEFB47F4E2FB4);
	}

	::Animancer::AnimancerLayer* A47755F4E401C180()
	{
		return ((::Animancer::AnimancerLayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC70D69B52733874_A47755F4E401C180_OFFSET))(this);
	}

	::System::Boolean F442B0F178E06E33(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EC70D69B52733874_F442B0F178E06E33_OFFSET))(this, A49D34EC4D431153);
	}

	::System::String* A3BA9E872F702E09(::UnityEngine::Playables::Playable B02554AF90436A2E, ::System::Int32 A8E875D4327C2026, ::UnityEngine::Playables::Playable F42BD22B439C9AB7, ::System::String* ABC981B74756931F)
	{
		return ((::System::String*(*)(::PVOID, ::UnityEngine::Playables::Playable, ::System::Int32, ::UnityEngine::Playables::Playable, ::System::String*))((::PBYTE)hIl2Cpp + EC70D69B52733874_A3BA9E872F702E09_OFFSET))(this, B02554AF90436A2E, A8E875D4327C2026, F42BD22B439C9AB7, ABC981B74756931F);
	}

	::Animancer::AnimancerLayer* A2A07009606FEC3C()
	{
		return ((::Animancer::AnimancerLayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC70D69B52733874_A2A07009606FEC3C_OFFSET))(this);
	}

	::System::String* BEA7221E7FB2828B(::UnityEngine::Playables::Playable A1602CC9D020D358)
	{
		return ((::System::String*(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + EC70D69B52733874_BEA7221E7FB2828B_OFFSET))(this, A1602CC9D020D358);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC70D69B52733874_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void EFACEF68164FB1EF(::System::Int32 A49D34EC4D431153, ::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + EC70D69B52733874_EFACEF68164FB1EF_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
	}

	::System::Void BA32FDF9A2FD07CE(::Animancer::AnimancerPlayable* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + EC70D69B52733874_BA32FDF9A2FD07CE_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F8A026B31F92C6E5(::System::Int32 A49D34EC4D431153, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*>* A2E6872D8C9BA9D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*>*))((::PBYTE)hIl2Cpp + EC70D69B52733874_F8A026B31F92C6E5_OFFSET))(this, A49D34EC4D431153, A2E6872D8C9BA9D2);
	}

	::System::Void B1C9D08B123BA256(::System::Int32 A49D34EC4D431153, ::UnityEngine::AvatarMask* FA69CB9DC0515936)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::AvatarMask*))((::PBYTE)hIl2Cpp + EC70D69B52733874_B1C9D08B123BA256_OFFSET))(this, A49D34EC4D431153, FA69CB9DC0515936);
	}

	::System::Void F317EEF32163C133(::System::String* AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EC70D69B52733874_F317EEF32163C133_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Void AC112CF275621597()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC70D69B52733874_AC112CF275621597_OFFSET))(this);
	}

	::System::Void A2E73EE4339959D6(::System::Int32 AB72C1F85509305A, ::Il2CppArray<::System::Byte>* FA69CB9DC0515936)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + EC70D69B52733874_A2E73EE4339959D6_OFFSET))(this, AB72C1F85509305A, FA69CB9DC0515936);
	}

	::System::Void A230D66B1AF7CBB5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC70D69B52733874_A230D66B1AF7CBB5_OFFSET))(this);
	}

	::System::Void FE31C61D09DF152F(::System::Int32 A36488E77C18A162)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EC70D69B52733874_FE31C61D09DF152F_OFFSET))(this, A36488E77C18A162);
	}

	::System::Void F26249B05754077D(::System::Int32 BB578268137759BE, ::UnityEngine::AvatarMask* E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::AvatarMask*))((::PBYTE)hIl2Cpp + EC70D69B52733874_F26249B05754077D_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean E35F6B7E08266F99(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EC70D69B52733874_E35F6B7E08266F99_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Boolean B956B34B4C4560F0(::System::Int32 A49D34EC4D431153, ::System::Boolean A22745965382A559)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + EC70D69B52733874_B956B34B4C4560F0_OFFSET))(this, A49D34EC4D431153, A22745965382A559);
	}

	::System::Void BC0A03808EB42986(::System::Int32 A36488E77C18A162, ::UnityEngine::Playables::Playable& BD8CAA903407660E, ::System::Int32& A8E875D4327C2026)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Playables::Playable&, ::System::Int32&))((::PBYTE)hIl2Cpp + EC70D69B52733874_BC0A03808EB42986_OFFSET))(this, A36488E77C18A162, BD8CAA903407660E, A8E875D4327C2026);
	}
};

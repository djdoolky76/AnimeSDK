#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AvatarMaskBodyPart.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class AvatarMask; }
namespace UnityEngine { class Transform; }

#define A0E6DCF3D43CB01E_A087CC1ADE9B304A_OFFSET UNITYSDK_OFFSET(0x8988AD0)
#define A0E6DCF3D43CB01E_A2E023068055123C_OFFSET UNITYSDK_OFFSET(0x8988F40)
#define A0E6DCF3D43CB01E_A687F89062079AE4_OFFSET UNITYSDK_OFFSET(0x898ACA0)
#define A0E6DCF3D43CB01E_AB177B9924835E38_OFFSET UNITYSDK_OFFSET(0x8989FB0)
#define A0E6DCF3D43CB01E_ABFCBE2ABD4D1D0D_OFFSET UNITYSDK_OFFSET(0x89895F0)
#define A0E6DCF3D43CB01E_AE8B729941EA7418_OFFSET UNITYSDK_OFFSET(0x8987C30)
#define A0E6DCF3D43CB01E_B3A8BECAB5EAA79B_OFFSET UNITYSDK_OFFSET(0x8989E70)
#define A0E6DCF3D43CB01E_B5FBB80B49A122A4_OFFSET UNITYSDK_OFFSET(0x898A770)
#define A0E6DCF3D43CB01E_B660E46A4DEBEB31_OFFSET UNITYSDK_OFFSET(0x8988CA0)
#define A0E6DCF3D43CB01E_B6F7AA76A20E442D_OFFSET UNITYSDK_OFFSET(0x8988840)
#define A0E6DCF3D43CB01E_BD42F9E3C7C2F6BC_OFFSET UNITYSDK_OFFSET(0x898B1D0)
#define A0E6DCF3D43CB01E_E2DCB4BA1680DA51_OFFSET UNITYSDK_OFFSET(0x898A1E0)
#define A0E6DCF3D43CB01E_E4349E9BC73D0C65_OFFSET UNITYSDK_OFFSET(0x8989380)
#define A0E6DCF3D43CB01E_E67A92B92A0C3391_OFFSET UNITYSDK_OFFSET(0x898A940)
#define A0E6DCF3D43CB01E_EA3B0973913B3ACE_OFFSET UNITYSDK_OFFSET(0x8987690)
#define A0E6DCF3D43CB01E_EC7A74AA8F51F6A2_OFFSET UNITYSDK_OFFSET(0x8989F20)
#define A0E6DCF3D43CB01E_F08EC1AB1D51DB2B_OFFSET UNITYSDK_OFFSET(0x8989CB0)
#define A0E6DCF3D43CB01E_FA1B3FE4F8F067C0_OFFSET UNITYSDK_OFFSET(0x89877D0)
#define A0E6DCF3D43CB01E__CCTOR_OFFSET UNITYSDK_OFFSET(0x8987DF0)

inline static constexpr unsigned int A0E6DCF3D43CB01E_TypeDefinitionIndex = 19961;

class A0E6DCF3D43CB01E : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::UnityEngine::AvatarMaskBodyPart>** StaticGet_A6C8C2A92DF7E81D()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::UnityEngine::AvatarMaskBodyPart>**)Il2CppClass::FromTypeDefinitionIndex(A0E6DCF3D43CB01E_TypeDefinitionIndex)->GetStaticField(0x6D20, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet_B8852CB83B9B7244()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(A0E6DCF3D43CB01E_TypeDefinitionIndex)->GetStaticField(0x6D28, 2);
	}
	// static const ::System::String* BCA826FA390FE1EA; // 0x0
	// static const ::System::String* F2E457439CC38CF8; // 0x0
	// static const ::System::String* E004707715F66BAB; // 0x0
	// static const ::System::String* ACBE58E40CD03C83; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E__CCTOR_OFFSET))();
	}

	static ::System::Boolean EA3B0973913B3ACE(::UnityEngine::Transform* E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_EA3B0973913B3ACE_OFFSET))(E3528DD04464D710);
	}

	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::System::Int32>* FA1B3FE4F8F067C0(::UnityEngine::Animator* A8C06055CE674334, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>* E935C4C6FECBDD8C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* E477C60BAE32EBB4)
	{
		return ((::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::System::Int32>*(*)(::UnityEngine::Animator*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_FA1B3FE4F8F067C0_OFFSET))(A8C06055CE674334, E935C4C6FECBDD8C, E477C60BAE32EBB4);
	}

	static ::System::Void AE8B729941EA7418(::UnityEngine::Transform* E3528DD04464D710, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_AE8B729941EA7418_OFFSET))(E3528DD04464D710, EA4F97DD668BF1E6);
	}

	static ::Il2CppArray<::System::Byte>* B6F7AA76A20E442D(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* E093773C5E6F6935)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_B6F7AA76A20E442D_OFFSET))(E093773C5E6F6935);
	}

	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>* A087CC1ADE9B304A(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* FB984CBD83D30035, ::UnityEngine::Transform* BC540AF61DCC47B7)
	{
		return ((::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_A087CC1ADE9B304A_OFFSET))(FB984CBD83D30035, BC540AF61DCC47B7);
	}

	static ::System::Collections::Generic::HashSet_1<::System::Int32>* A2E023068055123C(::UnityEngine::Animator* A8C06055CE674334, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>* E935C4C6FECBDD8C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* E477C60BAE32EBB4, ::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::System::Int32>* B68F5017B11EDA91)
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::UnityEngine::Animator*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::System::Int32>*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_A2E023068055123C_OFFSET))(A8C06055CE674334, E935C4C6FECBDD8C, E477C60BAE32EBB4, B68F5017B11EDA91);
	}

	static ::System::Int32 E4349E9BC73D0C65(::System::String* FBA51C2A27D07B86)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_E4349E9BC73D0C65_OFFSET))(FBA51C2A27D07B86);
	}

	static ::System::Void ABFCBE2ABD4D1D0D(::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>* E935C4C6FECBDD8C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* E477C60BAE32EBB4, ::UnityEngine::Animator* A8C06055CE674334, ::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::System::Int32>* B68F5017B11EDA91, ::Il2CppArray<::System::Byte>* FA69CB9DC0515936)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationClip*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*, ::UnityEngine::Animator*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::System::Int32>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_ABFCBE2ABD4D1D0D_OFFSET))(EB780E04E31A524D, E935C4C6FECBDD8C, E477C60BAE32EBB4, A8C06055CE674334, B68F5017B11EDA91, FA69CB9DC0515936);
	}

	static ::System::Boolean F08EC1AB1D51DB2B(::System::String* B2CD6F0768FA5797, ::UnityEngine::HumanBodyBones& B9CA53C7F218864B)
	{
		return ((::System::Boolean(*)(::System::String*, ::UnityEngine::HumanBodyBones&))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_F08EC1AB1D51DB2B_OFFSET))(B2CD6F0768FA5797, B9CA53C7F218864B);
	}

	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::UnityEngine::AvatarMaskBodyPart>* B3A8BECAB5EAA79B()
	{
		return ((::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::UnityEngine::AvatarMaskBodyPart>*(*)())((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_B3A8BECAB5EAA79B_OFFSET))();
	}

	static ::System::Boolean EC7A74AA8F51F6A2()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_EC7A74AA8F51F6A2_OFFSET))();
	}

	static ::System::Void AB177B9924835E38(::UnityEngine::Animator* A8C06055CE674334, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* AC8D4DFD53691574)
	{
		return ((::System::Void(*)(::UnityEngine::Animator*, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_AB177B9924835E38_OFFSET))(A8C06055CE674334, AC8D4DFD53691574);
	}

	static ::System::String* B660E46A4DEBEB31(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Transform* BC540AF61DCC47B7)
	{
		return ((::System::String*(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_B660E46A4DEBEB31_OFFSET))(A729875DF9D84702, BC540AF61DCC47B7);
	}

	static ::System::Void E2DCB4BA1680DA51(::UnityEngine::AvatarMask* FA69CB9DC0515936, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* E093773C5E6F6935, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::UnityEngine::AvatarMaskBodyPart>* EE4BF56C381E8491, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>* E935C4C6FECBDD8C, ::Il2CppArray<::System::Single>* EC608DB29C89DB96, ::System::Int32 A9B543FB0CE9D405)
	{
		return ((::System::Void(*)(::UnityEngine::AvatarMask*, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::UnityEngine::AvatarMaskBodyPart>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>*, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_E2DCB4BA1680DA51_OFFSET))(FA69CB9DC0515936, E093773C5E6F6935, EE4BF56C381E8491, E935C4C6FECBDD8C, EC608DB29C89DB96, A9B543FB0CE9D405);
	}

	static ::System::Void B5FBB80B49A122A4(::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* E093773C5E6F6935, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>* E935C4C6FECBDD8C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* E477C60BAE32EBB4, ::UnityEngine::Animator* A8C06055CE674334, ::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::System::Int32>* B68F5017B11EDA91, ::Il2CppArray<::System::Byte>* FA69CB9DC0515936)
	{
		return ((::System::Void(*)(::UnityEngine::AnimationClip*, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*, ::UnityEngine::Animator*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::HumanBodyBones, ::System::Int32>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_B5FBB80B49A122A4_OFFSET))(EB780E04E31A524D, E093773C5E6F6935, E935C4C6FECBDD8C, E477C60BAE32EBB4, A8C06055CE674334, B68F5017B11EDA91, FA69CB9DC0515936);
	}

	static ::UnityEngine::Transform* E67A92B92A0C3391(::UnityEngine::Animator* A8C06055CE674334)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_E67A92B92A0C3391_OFFSET))(A8C06055CE674334);
	}

	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::UnityEngine::AvatarMaskBodyPart>* A687F89062079AE4(::UnityEngine::Animator* A8C06055CE674334)
	{
		return ((::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::UnityEngine::AvatarMaskBodyPart>*(*)(::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_A687F89062079AE4_OFFSET))(A8C06055CE674334);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BD42F9E3C7C2F6BC(::System::Collections::Generic::List_1<::UnityEngine::Transform*>* E093773C5E6F6935, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>* E935C4C6FECBDD8C)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*(*)(::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::String*>*))((::PBYTE)hIl2Cpp + A0E6DCF3D43CB01E_BD42F9E3C7C2F6BC_OFFSET))(E093773C5E6F6935, E935C4C6FECBDD8C);
	}
};

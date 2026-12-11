#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/ParticleSystem_MinMaxCurve.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/miHoYo/HYG/Entities/FootConvertReason.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/EWeather.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootstepEffectCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootstepTypeConvertCfg.h"

class A31361E991C8D372;
class A49B01036C230953;
class A4C8D688C0AE0E94;
class BA8BA5207168491E;
class BC2E78D9D2C4EFB1;
class F255594B09891657;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class LCMove; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }

#define B45C59BABFA5AFE0_A0CBD51F86BBB947_OFFSET UNITYSDK_OFFSET(0xBBD7170)
#define B45C59BABFA5AFE0_A1870854C490F41B_OFFSET UNITYSDK_OFFSET(0xBBDE630)
#define B45C59BABFA5AFE0_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xBBDCBE0)
#define B45C59BABFA5AFE0_A4342DD16E5B71B2_OFFSET UNITYSDK_OFFSET(0xBBDD000)
#define B45C59BABFA5AFE0_A66E1CFBAD39F7E3_OFFSET UNITYSDK_OFFSET(0xBBDD1E0)
#define B45C59BABFA5AFE0_A6BAB2518E2BD439_OFFSET UNITYSDK_OFFSET(0xBBD92F0)
#define B45C59BABFA5AFE0_A7477C737A43D487_OFFSET UNITYSDK_OFFSET(0xBBDA950)
#define B45C59BABFA5AFE0_A884F348C401DD73_OFFSET UNITYSDK_OFFSET(0xBBDCBF0)
#define B45C59BABFA5AFE0_AA259943BA020672_OFFSET UNITYSDK_OFFSET(0xBBDCA10)
#define B45C59BABFA5AFE0_AB1E22D498F140EE_OFFSET UNITYSDK_OFFSET(0xBBDD880)
#define B45C59BABFA5AFE0_AB78A28BE3292400_OFFSET UNITYSDK_OFFSET(0xBBD6840)
#define B45C59BABFA5AFE0_AC301661A96B9466_OFFSET UNITYSDK_OFFSET(0xBBDC290)
#define B45C59BABFA5AFE0_AC4C07682F898606_OFFSET UNITYSDK_OFFSET(0xBBD6E30)
#define B45C59BABFA5AFE0_AEFE10C553EF0E0C_OFFSET UNITYSDK_OFFSET(0xBBD60D0)
#define B45C59BABFA5AFE0_B3AD8CA9BF80844C_OFFSET UNITYSDK_OFFSET(0xBBDC1C0)
#define B45C59BABFA5AFE0_B5435866594C27DE_OFFSET UNITYSDK_OFFSET(0xBBDB800)
#define B45C59BABFA5AFE0_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xBBD6830)
#define B45C59BABFA5AFE0_B9A9A9A4913446AF_OFFSET UNITYSDK_OFFSET(0xBBDA3D0)
#define B45C59BABFA5AFE0_BD3A106CF4D5DCE6_OFFSET UNITYSDK_OFFSET(0xBBDAA10)
#define B45C59BABFA5AFE0_BDE330A936F4F958_OFFSET UNITYSDK_OFFSET(0xBBDB370)
#define B45C59BABFA5AFE0_E385984D6F258D2B_OFFSET UNITYSDK_OFFSET(0xBBDBE00)
#define B45C59BABFA5AFE0_E4C98B1B25247EA1_OFFSET UNITYSDK_OFFSET(0xBBD7E80)
#define B45C59BABFA5AFE0_E6294DB408F55356_OFFSET UNITYSDK_OFFSET(0xBBDC780)
#define B45C59BABFA5AFE0_EA45171C35D67BCF_OFFSET UNITYSDK_OFFSET(0xBBD6A50)
#define B45C59BABFA5AFE0_EB94AB6104234BCB_OFFSET UNITYSDK_OFFSET(0xBBDD9E0)
#define B45C59BABFA5AFE0_EE4C9074C6B51887_OFFSET UNITYSDK_OFFSET(0xBBD9630)
#define B45C59BABFA5AFE0_EED68929CCE4C66C_OFFSET UNITYSDK_OFFSET(0xBBD7930)
#define B45C59BABFA5AFE0_EEFB4FB577C1542E_OFFSET UNITYSDK_OFFSET(0xBBDBAA0)
#define B45C59BABFA5AFE0_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBBDD290)
#define B45C59BABFA5AFE0_F0927CBEF4152AFC_OFFSET UNITYSDK_OFFSET(0xBBDCBB0)
#define B45C59BABFA5AFE0_F2E93BF3D450C59D_OFFSET UNITYSDK_OFFSET(0xBBDC480)
#define B45C59BABFA5AFE0_F38106BC6EB27A4C_OFFSET UNITYSDK_OFFSET(0xBBD76C0)
#define B45C59BABFA5AFE0_F5818CDB127A6BB3_OFFSET UNITYSDK_OFFSET(0xBBD6EF0)
#define B45C59BABFA5AFE0_F684561D6564FBA8_OFFSET UNITYSDK_OFFSET(0xBBD6390)
#define B45C59BABFA5AFE0_F8FFFDF7465C5B40_OFFSET UNITYSDK_OFFSET(0xBBD8220)
#define B45C59BABFA5AFE0_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBBD6440)
#define B45C59BABFA5AFE0_FD4D9F01CA07AA22_OFFSET UNITYSDK_OFFSET(0xBBDCEA0)
#define B45C59BABFA5AFE0_FD7F10E994EF02C0_OFFSET UNITYSDK_OFFSET(0xBBDAAC0)
#define B45C59BABFA5AFE0__CCTOR_OFFSET UNITYSDK_OFFSET(0xBBDE640)
#define B45C59BABFA5AFE0__CTOR_OFFSET UNITYSDK_OFFSET(0xBBD6D30)

inline static constexpr unsigned int B45C59BABFA5AFE0_TypeDefinitionIndex = 10286;

class B45C59BABFA5AFE0 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag>, ::System::ValueTuple_2<::System::String*, ::System::String*>>** StaticGet_BD98AE0747474E99()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_3<::System::UInt32, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag>, ::System::ValueTuple_2<::System::String*, ::System::String*>>**)Il2CppClass::FromTypeDefinitionIndex(B45C59BABFA5AFE0_TypeDefinitionIndex)->GetStaticField(0x8538, 2);
	}
	static ::System::Single* StaticGet_E5C1D61DD1AF5925()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B45C59BABFA5AFE0_TypeDefinitionIndex)->GetStaticField(0x6898, 1);
	}
	static ::System::Single* StaticGet_B4092F099A27D03D()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B45C59BABFA5AFE0_TypeDefinitionIndex)->GetStaticField(0x689C, 1);
	}
	static ::System::Single* StaticGet_E8D69D7A9B3F238D()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B45C59BABFA5AFE0_TypeDefinitionIndex)->GetStaticField(0x68A0, 1);
	}
	static ::System::Single* StaticGet_EDAB06773AD913D5()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B45C59BABFA5AFE0_TypeDefinitionIndex)->GetStaticField(0x68A4, 1);
	}
	static ::System::Single* StaticGet_A9BD866DC33C0A5C()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B45C59BABFA5AFE0_TypeDefinitionIndex)->GetStaticField(0x68A8, 1);
	}
	static ::System::Single* StaticGet_BBE7AA5F937846DE()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(B45C59BABFA5AFE0_TypeDefinitionIndex)->GetStaticField(0x68AC, 1);
	}
	// static const ::System::String* B9B23E9583DE25C1; // 0x0
	// static const ::System::String* F70F7AE9D1C7A6FB; // 0x0
	// static const ::System::Single A368404674309055; // 0x0
	::UnityEngine::Transform* ACCBEF6ABBFBDDD8; // 0x58
	::System::Action_1<::miHoYo::HYG::VFXHandle>* B771848786AFCE82; // 0x60
	::A31361E991C8D372* FA82FB331DBC7427; // 0x68
	::System::Collections::Generic::List_1<::System::Object*>* AA749971731707D1; // 0x70
	::System::Action_1<::miHoYo::HYG::VFXHandle>* F10D4A31B80F2683; // 0x78
	::miHoYo::HYG::Entities::LCMove* A8576E6D5DE99AD6; // 0x80
	::F255594B09891657* BB271ADC39FE8C36; // 0x88
	::UnityEngine::Transform* BB282EAF7ECC376F; // 0x90
	::BC2E78D9D2C4EFB1* F9CF1E1D1F81AE53; // 0x98
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* FB10E07AB30064D9; // 0xA0
	::UnityEngine::ParticleSystem_MinMaxCurve B050D7327D7CFBCB; // 0xA8
	::UnityEngine::ParticleSystem_MinMaxCurve EDFEE7FDD977BDE3; // 0xC8
	::System::Collections::Generic::List_1<::System::String*>* F9E9E89B4A6D98CA; // 0xE8
	::System::Action_2<::System::Int32, ::System::UInt32>* B4239FDEDCA7E077; // 0xF0
	::System::Collections::Generic::List_1<::System::String*>* BFD5A958D7786AED; // 0xF8
	::A49B01036C230953* FCEA37D7985FFBB2; // 0x100
	::UnityEngine::GameObject* BEB76B914D4EACCD; // 0x108
	::UnityEngine::Transform* E1323DE82F1C1623; // 0x110
	::UnityEngine::RaycastHit F05BE2ECD3B8A85B; // 0x118
	::AvatarShapType BFC1778640226C83; // 0x144
	::System::Single F76FC6260A4ABA75; // 0x148
	::System::Single FD7C8319E0965BE4; // 0x14C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0__CCTOR_OFFSET))();
	}

	::System::Void AEFE10C553EF0E0C(::FB606731043CA770 E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_AEFE10C553EF0E0C_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void AB78A28BE3292400(::miHoYo::HYG::Entities::FootConvertReason ABF0A19B81CAB3C5, ::System::UInt32 ADC23FB4D108BF68)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FootConvertReason, ::System::UInt32))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_AB78A28BE3292400_OFFSET))(this, ABF0A19B81CAB3C5, ADC23FB4D108BF68);
	}

	::System::Void EA45171C35D67BCF(::System::UInt32 E4A1E691C4AF0F81, ::UnityEngine::GameObject* EF2C4ED5E0563A4B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_EA45171C35D67BCF_OFFSET))(this, E4A1E691C4AF0F81, EF2C4ED5E0563A4B);
	}

	::System::Void AC4C07682F898606(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_AC4C07682F898606_OFFSET))(this, E60C781D5FF2FD9B);
	}

	static ::System::String* A0CBD51F86BBB947(::miHoYo::HYG::ExcelData::BFootstepEffectCfg& AE9AFA4C0B73C141, ::miHoYo::HYG::GameplayTags::GameplayTag B4154739C8648E13)
	{
		return ((::System::String*(*)(::miHoYo::HYG::ExcelData::BFootstepEffectCfg&, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_A0CBD51F86BBB947_OFFSET))(AE9AFA4C0B73C141, B4154739C8648E13);
	}

	static ::System::UInt32 F38106BC6EB27A4C(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_F38106BC6EB27A4C_OFFSET))(E72BDBB74FF9E4A2);
	}

	static ::System::String* EED68929CCE4C66C(::miHoYo::HYG::ExcelData::BFootstepEffectCfg& AE9AFA4C0B73C141, ::miHoYo::HYG::GameplayTags::GameplayTag B4154739C8648E13)
	{
		return ((::System::String*(*)(::miHoYo::HYG::ExcelData::BFootstepEffectCfg&, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_EED68929CCE4C66C_OFFSET))(AE9AFA4C0B73C141, B4154739C8648E13);
	}

	::System::Void F684561D6564FBA8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_F684561D6564FBA8_OFFSET))(this);
	}

	::System::Void A6BAB2518E2BD439(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_A6BAB2518E2BD439_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void A7477C737A43D487(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_A7477C737A43D487_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Void BD3A106CF4D5DCE6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_BD3A106CF4D5DCE6_OFFSET))(this);
	}

	::System::Void FD7F10E994EF02C0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_FD7F10E994EF02C0_OFFSET))(this);
	}

	::System::Void BDE330A936F4F958(::System::UInt32 BE303EFEDBA4769E, ::System::UInt32 B4593EAE260067F6, ::miHoYo::HYG::GameplayTags::GameplayTag B4154739C8648E13, ::miHoYo::HYG::EWeather F910A2BA0F8F6CB7, ::System::Collections::Generic::List_1<::System::String*>* F0D03F49DB1FAB97, ::System::Collections::Generic::List_1<::System::String*>* A03E4EBB9F4DECFF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::EWeather, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_BDE330A936F4F958_OFFSET))(this, BE303EFEDBA4769E, B4593EAE260067F6, B4154739C8648E13, F910A2BA0F8F6CB7, F0D03F49DB1FAB97, A03E4EBB9F4DECFF);
	}

	::System::Void F5818CDB127A6BB3(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B, ::System::Boolean F80FFA0AD6B2A85B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_F5818CDB127A6BB3_OFFSET))(this, E60C781D5FF2FD9B, F80FFA0AD6B2A85B);
	}

	::System::Void F8FFFDF7465C5B40()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_F8FFFDF7465C5B40_OFFSET))(this);
	}

	::System::Void B3AD8CA9BF80844C(::FB606731043CA770 E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_B3AD8CA9BF80844C_OFFSET))(this, E6305A864FEE47A4);
	}

	::System::Void AC301661A96B9466(::System::Collections::Generic::List_1<::System::String*>* B5BA48844D79F576, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::System::Boolean F80FFA0AD6B2A85B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_AC301661A96B9466_OFFSET))(this, B5BA48844D79F576, E9B0D312D0999C8E, F80FFA0AD6B2A85B);
	}

	::System::Void AA259943BA020672(::AvatarShapType E42269DD072A665C, ::System::Single& E417B8402C8B8746, ::System::Single& F1B109D63561D107, ::System::UInt32& AF6A036586DED0DE)
	{
		return ((::System::Void(*)(::PVOID, ::AvatarShapType, ::System::Single&, ::System::Single&, ::System::UInt32&))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_AA259943BA020672_OFFSET))(this, E42269DD072A665C, E417B8402C8B8746, F1B109D63561D107, AF6A036586DED0DE);
	}

	static ::System::Single F0927CBEF4152AFC()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_F0927CBEF4152AFC_OFFSET))();
	}

	::System::Void EE4C9074C6B51887(::System::Int32 F9FE159378C5DCEB, ::System::String* E33FAE0B4CA9F576)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_EE4C9074C6B51887_OFFSET))(this, F9FE159378C5DCEB, E33FAE0B4CA9F576);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void E4C98B1B25247EA1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_E4C98B1B25247EA1_OFFSET))(this);
	}

	static ::System::Void A884F348C401DD73(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_A884F348C401DD73_OFFSET))(E195662459BB85EA);
	}

	::System::Boolean B5435866594C27DE(::System::UInt32 F2226B6F0793871D, ::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg& E4C58292477747D3)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BFootstepTypeConvertCfg&))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_B5435866594C27DE_OFFSET))(this, F2226B6F0793871D, E4C58292477747D3);
	}

	::System::Void E6294DB408F55356(::System::String* F3750C4E81B54C2E, ::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Boolean F80FFA0AD6B2A85B)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_E6294DB408F55356_OFFSET))(this, F3750C4E81B54C2E, AF78CCBDE604A425, F80FFA0AD6B2A85B);
	}

	static ::System::Boolean E385984D6F258D2B(::System::Int32 B9691324E8B96282, ::System::UInt32& B549B154617EABF3, ::System::UInt32& F2089FC6868DF0CE)
	{
		return ((::System::Boolean(*)(::System::Int32, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_E385984D6F258D2B_OFFSET))(B9691324E8B96282, B549B154617EABF3, F2089FC6868DF0CE);
	}

	::System::Void FD4D9F01CA07AA22(::miHoYo::HYG::Entities::FootConvertReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::FootConvertReason))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_FD4D9F01CA07AA22_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void F2E93BF3D450C59D(::System::String* F3750C4E81B54C2E, ::UnityEngine::Vector3 AF78CCBDE604A425, ::System::Boolean F80FFA0AD6B2A85B)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_F2E93BF3D450C59D_OFFSET))(this, F3750C4E81B54C2E, AF78CCBDE604A425, F80FFA0AD6B2A85B);
	}

	::System::Void A66E1CFBAD39F7E3(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_A66E1CFBAD39F7E3_OFFSET))(this, E137857F053F828C);
	}

	static ::System::Void EEFB4FB577C1542E(::A4C8D688C0AE0E94* BA9FA1C450239E49, ::System::UInt32 F7243480F827E861, ::System::UInt32 B4593EAE260067F6, ::miHoYo::HYG::GameplayTags::GameplayTag B4154739C8648E13, ::System::Collections::Generic::List_1<::System::String*>* E5CD4A640A418B97, ::System::Boolean BB2E325B9726C20E, ::System::Boolean B23FFCA363435040)
	{
		return ((::System::Void(*)(::A4C8D688C0AE0E94*, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_EEFB4FB577C1542E_OFFSET))(BA9FA1C450239E49, F7243480F827E861, B4593EAE260067F6, B4154739C8648E13, E5CD4A640A418B97, BB2E325B9726C20E, B23FFCA363435040);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void AB1E22D498F140EE(::System::UInt32 ADC23FB4D108BF68)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_AB1E22D498F140EE_OFFSET))(this, ADC23FB4D108BF68);
	}

	::System::Void B9A9A9A4913446AF(::System::Int32 F9FE159378C5DCEB, ::System::UInt32 FFB3D43AA4A9327B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_B9A9A9A4913446AF_OFFSET))(this, F9FE159378C5DCEB, FFB3D43AA4A9327B);
	}

	::System::Void EB94AB6104234BCB(::System::Int32 F9FE159378C5DCEB, ::System::UInt32 FFB3D43AA4A9327B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_EB94AB6104234BCB_OFFSET))(this, F9FE159378C5DCEB, FFB3D43AA4A9327B);
	}

	::System::Void A4342DD16E5B71B2(::BA8BA5207168491E* E02858E5DD4A0739, ::System::String* F3750C4E81B54C2E, ::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4, ::System::Boolean F80FFA0AD6B2A85B)
	{
		return ((::System::Void(*)(::PVOID, ::BA8BA5207168491E*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_A4342DD16E5B71B2_OFFSET))(this, E02858E5DD4A0739, F3750C4E81B54C2E, AF78CCBDE604A425, F4C7D247EFCF8BA4, F80FFA0AD6B2A85B);
	}

	::System::Void A1870854C490F41B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B45C59BABFA5AFE0_A1870854C490F41B_OFFSET))(this);
	}
};

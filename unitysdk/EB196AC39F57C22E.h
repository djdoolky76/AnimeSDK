#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A4887DFA42EA6CDD.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayer.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Album { class AlbumPhoto; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define EB196AC39F57C22E_A01344D401E59CF7_OFFSET UNITYSDK_OFFSET(0xB2AC300)
#define EB196AC39F57C22E_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0xB2AC690)
#define EB196AC39F57C22E_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB2AB970)
#define EB196AC39F57C22E_A2153DC7B89EA4B2_OFFSET UNITYSDK_OFFSET(0xB2ABE10)
#define EB196AC39F57C22E_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB2AA360)
#define EB196AC39F57C22E_AB07D7C11D7551EF_OFFSET UNITYSDK_OFFSET(0xB2AB4F0)
#define EB196AC39F57C22E_AB96BF89DB8C47F5_OFFSET UNITYSDK_OFFSET(0xB2AA4F0)
#define EB196AC39F57C22E_B13C1000782C024D_OFFSET UNITYSDK_OFFSET(0xB2A9E60)
#define EB196AC39F57C22E_B4000D989B7038F5_OFFSET UNITYSDK_OFFSET(0xB2AA2C0)
#define EB196AC39F57C22E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB2AB5A0)
#define EB196AC39F57C22E_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0xB2AADB0)
#define EB196AC39F57C22E_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB2A9B10)
#define EB196AC39F57C22E_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0xB2AC6A0)
#define EB196AC39F57C22E_E025106E34362318_OFFSET UNITYSDK_OFFSET(0xB2AC410)
#define EB196AC39F57C22E_E689371273797693_OFFSET UNITYSDK_OFFSET(0xB2AB960)
#define EB196AC39F57C22E_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB2ABAC0)
#define EB196AC39F57C22E_E96E875E4C28EF88_OFFSET UNITYSDK_OFFSET(0xB2AADE0)
#define EB196AC39F57C22E_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB2AC6B0)
#define EB196AC39F57C22E_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xB2AB370)
#define EB196AC39F57C22E_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB2AA380)
#define EB196AC39F57C22E_F257C4FD987B4A05_OFFSET UNITYSDK_OFFSET(0xB2A9C30)
#define EB196AC39F57C22E_F7E78644F3ABF9D4_OFFSET UNITYSDK_OFFSET(0xB2AA080)
#define EB196AC39F57C22E_F849C3A9E896B72C_OFFSET UNITYSDK_OFFSET(0xB2AB790)
#define EB196AC39F57C22E_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB2AABF0)
#define EB196AC39F57C22E_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xB2AB4E0)
#define EB196AC39F57C22E_FB564E3A240E0A53_OFFSET UNITYSDK_OFFSET(0xB2AA370)
#define EB196AC39F57C22E__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2A9B20)
#define EB196AC39F57C22E__CTOR_OFFSET UNITYSDK_OFFSET(0xB2ABA80)

inline static constexpr unsigned int EB196AC39F57C22E_TypeDefinitionIndex = 6946;

class EB196AC39F57C22E : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_EC90310AD44C7401()
	{
		return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(EB196AC39F57C22E_TypeDefinitionIndex)->GetStaticField(0x8F30, 2);
	}
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer>** StaticGet_A603F504B9FA2C25()
	{
		return (::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer>**)Il2CppClass::FromTypeDefinitionIndex(EB196AC39F57C22E_TypeDefinitionIndex)->GetStaticField(0x8F40, 2);
	}
	static ::System::Single* StaticGet_B5B2ED409478D2B8()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(EB196AC39F57C22E_TypeDefinitionIndex)->GetStaticField(0x6AF4, 1);
	}
	static ::System::Int32* StaticGet_AFA1CD73313C4513()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EB196AC39F57C22E_TypeDefinitionIndex)->GetStaticField(0x6AF8, 1);
	}
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* A6C2CCF2378897AB; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::A4887DFA42EA6CDD>* E86876E5FCC4F1F4; // 0x60
	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData B21C5C26B419E627; // 0x68
	::System::Int32 EB75DEAF9A737F19; // 0xE8
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity F408CFE45A7DCD52; // 0xF0
	::System::Int32 B6284C04F5D0D6A4; // 0x100
	::System::Boolean F3DA90A16BB508AA; // 0x104
	::System::Boolean F958E4DF8BDFC235; // 0x105
	::System::Boolean E8F7FC21038443F8; // 0x106
	::System::Byte _padding1[0x1];
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BEF0ED7B1672B9CF; // 0x108
	::System::Int32 F4E4D4B7A37E0B12; // 0x10C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EB196AC39F57C22E__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E__CTOR_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F257C4FD987B4A05(::System::String* A09A51A467D3784E, ::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_2<::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*>*))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_F257C4FD987B4A05_OFFSET))(this, A09A51A467D3784E, B3D271288425E9AB);
	}

	::System::Void B13C1000782C024D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_B13C1000782C024D_OFFSET))(this);
	}

	::System::Void B4000D989B7038F5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_B4000D989B7038F5_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Boolean FB564E3A240E0A53()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_FB564E3A240E0A53_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void AB96BF89DB8C47F5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_AB96BF89DB8C47F5_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean E96E875E4C28EF88(::miHoYo::HYG::Entities::Entity E2BC5F5CB3DD818F)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_E96E875E4C28EF88_OFFSET))(this, E2BC5F5CB3DD818F);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void AB07D7C11D7551EF(::System::Boolean B8B3571EA2FFCAE4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_AB07D7C11D7551EF_OFFSET))(this, B8B3571EA2FFCAE4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A2153DC7B89EA4B2(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_A2153DC7B89EA4B2_OFFSET))(this, BA1BBCF0AEDA717A, ABF0A19B81CAB3C5);
	}

	::System::Void A01344D401E59CF7(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_A01344D401E59CF7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E025106E34362318(::System::Boolean B43ACA30C7AD4716, ::miHoYo::HYG::Album::AlbumPhoto* A39B707EBC248069)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Album::AlbumPhoto*))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_E025106E34362318_OFFSET))(this, B43ACA30C7AD4716, A39B707EBC248069);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F849C3A9E896B72C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_F849C3A9E896B72C_OFFSET))(this);
	}

	::System::Void F7E78644F3ABF9D4(::System::Boolean B43ACA30C7AD4716)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_F7E78644F3ABF9D4_OFFSET))(this, B43ACA30C7AD4716);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + EB196AC39F57C22E_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};

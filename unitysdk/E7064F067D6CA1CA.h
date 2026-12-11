#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BD477B7AFE3AB9CD.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/A8B348CBC192E4F1.h"
#include "unitysdk/FD1A7DCB3A1E5272.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class A93EF9E567ACB744;
class BC5A0AE02C8DA75C;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define E7064F067D6CA1CA_A065DA9BB47CE6C8_OFFSET UNITYSDK_OFFSET(0x9CA03E0)
#define E7064F067D6CA1CA_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x9C9E190)
#define E7064F067D6CA1CA_A2447B9ED4B5A281_OFFSET UNITYSDK_OFFSET(0x9C9E440)
#define E7064F067D6CA1CA_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x9C9F5D0)
#define E7064F067D6CA1CA_A3DC21F1018EFB2F_OFFSET UNITYSDK_OFFSET(0x9C9FBE0)
#define E7064F067D6CA1CA_A42679B45CCC7335_OFFSET UNITYSDK_OFFSET(0x9C9F840)
#define E7064F067D6CA1CA_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x9CA0AB0)
#define E7064F067D6CA1CA_B650ACE8501146C0_OFFSET UNITYSDK_OFFSET(0x9C9FF90)
#define E7064F067D6CA1CA_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x9C9E180)
#define E7064F067D6CA1CA_B9336FA53F9C023E_OFFSET UNITYSDK_OFFSET(0x9C9F4F0)
#define E7064F067D6CA1CA_BA2A0FC66FEAB7CB_OFFSET UNITYSDK_OFFSET(0x9C9FFC0)
#define E7064F067D6CA1CA_BF059645030B5900_OFFSET UNITYSDK_OFFSET(0x9C9EC10)
#define E7064F067D6CA1CA_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0x9C9F5E0)
#define E7064F067D6CA1CA_E689371273797693_OFFSET UNITYSDK_OFFSET(0x9C9F830)
#define E7064F067D6CA1CA_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x9CA03F0)
#define E7064F067D6CA1CA_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x9C9EC20)
#define E7064F067D6CA1CA_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0x9C9E0C0)
#define E7064F067D6CA1CA_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x9C9E300)
#define E7064F067D6CA1CA_F1BEACB9B00E7661_OFFSET UNITYSDK_OFFSET(0x9C9D5E0)
#define E7064F067D6CA1CA_F9762F36BDD30949_OFFSET UNITYSDK_OFFSET(0x9C9CD50)
#define E7064F067D6CA1CA_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x9C9E720)
#define E7064F067D6CA1CA_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0x9C9E0B0)
#define E7064F067D6CA1CA_FD3C82ED92CD6A91_OFFSET UNITYSDK_OFFSET(0x9C9FD90)
#define E7064F067D6CA1CA__CCTOR_OFFSET UNITYSDK_OFFSET(0x9C9F810)
#define E7064F067D6CA1CA__CTOR_OFFSET UNITYSDK_OFFSET(0x9C9E530)

inline static constexpr unsigned int E7064F067D6CA1CA_TypeDefinitionIndex = 22718;

class E7064F067D6CA1CA : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E7064F067D6CA1CA_TypeDefinitionIndex)->GetStaticField(0x6CCB, 1);
	}
	// static const ::System::Single B939199FF5064D2A; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* EE385D6DEF6C11A1; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* BAB980215BE67854; // 0x60
	::BC5A0AE02C8DA75C* E56E63C3F0370869; // 0x68
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::BD477B7AFE3AB9CD>>* E9CED4AEB9BD47AA; // 0x70
	::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::System::UInt64>>* FBBBCDDE82529AA3; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Boolean>* B0053736CFBE3EEF; // 0x80
	::A93EF9E567ACB744* B3ED6DD2239FB7DA; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::Entity>* A35EA602AB015266; // 0x90
	::System::Int32 A333D3EFDF26E6A2; // 0x98
	::System::Single BB190E5AD0270554; // 0x9C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E7064F067D6CA1CA__CCTOR_OFFSET))();
	}

	::System::Void F9762F36BDD30949(::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::BD477B7AFE3AB9CD>>* F51114F1A67ACA8D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::BD477B7AFE3AB9CD>>*))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_F9762F36BDD30949_OFFSET))(this, F51114F1A67ACA8D);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_EA738FEEACA41080_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Collections::IEnumerator* A2447B9ED4B5A281()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_A2447B9ED4B5A281_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void BF059645030B5900(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_BF059645030B5900_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_A27B4288015A37D4_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_BF237D71814E0515_OFFSET))();
	}

	::System::Void E689371273797693(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_E689371273797693_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B9336FA53F9C023E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_B9336FA53F9C023E_OFFSET))(this);
	}

	::System::Void A3DC21F1018EFB2F(::A8B348CBC192E4F1 BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::A8B348CBC192E4F1))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_A3DC21F1018EFB2F_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void FD3C82ED92CD6A91(::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::BD477B7AFE3AB9CD>>* F51114F1A67ACA8D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::BD477B7AFE3AB9CD>>*))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_FD3C82ED92CD6A91_OFFSET))(this, F51114F1A67ACA8D);
	}

	::System::Boolean B650ACE8501146C0(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_B650ACE8501146C0_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BA2A0FC66FEAB7CB(::miHoYo::HYG::Entities::Entity F62BA9A060151110, ::UnityEngine::Vector3 F730C5AF8F212F8D, ::System::Single AFD5C6E23FE127FA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_BA2A0FC66FEAB7CB_OFFSET))(this, F62BA9A060151110, F730C5AF8F212F8D, AFD5C6E23FE127FA);
	}

	::System::Void F1BEACB9B00E7661()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_F1BEACB9B00E7661_OFFSET))(this);
	}

	::System::Void A065DA9BB47CE6C8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_A065DA9BB47CE6C8_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void A42679B45CCC7335(::FD1A7DCB3A1E5272 BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::FD1A7DCB3A1E5272))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_A42679B45CCC7335_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E7064F067D6CA1CA_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}
};

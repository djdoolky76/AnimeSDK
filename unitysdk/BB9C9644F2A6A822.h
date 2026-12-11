#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A31361E991C8D372;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionSlotConfig; }

#define BB9C9644F2A6A822_A0EED4D14C682280_OFFSET UNITYSDK_OFFSET(0xB6C3900)
#define BB9C9644F2A6A822_A230D87D52EC21CC_OFFSET UNITYSDK_OFFSET(0xB6C3480)
#define BB9C9644F2A6A822_A2311D15DDF2F3E0_OFFSET UNITYSDK_OFFSET(0xB6C4230)
#define BB9C9644F2A6A822_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB6C5650)
#define BB9C9644F2A6A822_A2CC419F6C8B2DBE_OFFSET UNITYSDK_OFFSET(0xB6C43F0)
#define BB9C9644F2A6A822_A4D7E4259609CFF1_OFFSET UNITYSDK_OFFSET(0xB6C3730)
#define BB9C9644F2A6A822_AA3B89B79072A3AD_OFFSET UNITYSDK_OFFSET(0xB6C59D0)
#define BB9C9644F2A6A822_B1761BEAF610F98B_OFFSET UNITYSDK_OFFSET(0xB6C5400)
#define BB9C9644F2A6A822_B378E5EACADBD2D5_OFFSET UNITYSDK_OFFSET(0xB6C48D0)
#define BB9C9644F2A6A822_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB6C43E0)
#define BB9C9644F2A6A822_BFBA253611576333_OFFSET UNITYSDK_OFFSET(0xB6C52D0)
#define BB9C9644F2A6A822_E08AD9767163C596_OFFSET UNITYSDK_OFFSET(0xB6C5B60)
#define BB9C9644F2A6A822_E1DEF1DF38BD3AD2_OFFSET UNITYSDK_OFFSET(0xB6C5410)
#define BB9C9644F2A6A822_E93C1E47EF7CF6EB_OFFSET UNITYSDK_OFFSET(0xB6C4800)
#define BB9C9644F2A6A822_EA29D50E1DED8D0D_OFFSET UNITYSDK_OFFSET(0xB6C3D20)
#define BB9C9644F2A6A822_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB6C5660)
#define BB9C9644F2A6A822_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB6C4250)
#define BB9C9644F2A6A822_FD9FF44786F5F287_OFFSET UNITYSDK_OFFSET(0xB6C5530)
#define BB9C9644F2A6A822__CTOR_OFFSET UNITYSDK_OFFSET(0xB6C40C0)

inline static constexpr unsigned int BB9C9644F2A6A822_TypeDefinitionIndex = 8386;

class BB9C9644F2A6A822 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::Single B55FC3F51C9D92B6; // 0x0
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig*>* BD2870690A523EDB; // 0x58
	::System::Collections::Generic::List_1<::System::Int32>* AA745FDE2C4F4019; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BEF2B901DDD06F83; // 0x68
	::System::Collections::Generic::List_1<::System::Int32>* BBD94D5E5EA8D1E2; // 0x70
	::System::Collections::Generic::List_1<::System::Int32>* FFF18470EA60EB97; // 0x78
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* FCDFDCCFC9B59264; // 0x80
	::System::Action_1<::FB606731043CA770>* B8AD4AD7D8A62143; // 0x88
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0x90
	::A31361E991C8D372* FA82FB331DBC7427; // 0x98
	::System::Boolean BD6F3E3528CA871D; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822__CTOR_OFFSET))(this);
	}

	::System::Void A230D87D52EC21CC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_A230D87D52EC21CC_OFFSET))(this);
	}

	::System::Void A4D7E4259609CFF1(::System::Boolean EDDF889F994184E8, ::System::UInt64 FA77BD263AB65F76, ::System::Int32 BE46892806C54176)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_A4D7E4259609CFF1_OFFSET))(this, EDDF889F994184E8, FA77BD263AB65F76, BE46892806C54176);
	}

	::System::Boolean A0EED4D14C682280(::System::Int32 ECA37EE6E340211F, ::UnityEngine::Vector3& A7D44487569CC6F5, ::UnityEngine::Quaternion& F82711317B218284)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_A0EED4D14C682280_OFFSET))(this, ECA37EE6E340211F, A7D44487569CC6F5, F82711317B218284);
	}

	::System::Int32 A2311D15DDF2F3E0()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_A2311D15DDF2F3E0_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A2CC419F6C8B2DBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_A2CC419F6C8B2DBE_OFFSET))(this);
	}

	::System::Void E93C1E47EF7CF6EB(::FB606731043CA770 A5223EEF3029E579)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_E93C1E47EF7CF6EB_OFFSET))(this, A5223EEF3029E579);
	}

	::System::Boolean BFBA253611576333(::System::Int32 ECA37EE6E340211F, ::System::Int32& F9DDC8252BE69B4E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_BFBA253611576333_OFFSET))(this, ECA37EE6E340211F, F9DDC8252BE69B4E);
	}

	::System::Boolean B1761BEAF610F98B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_B1761BEAF610F98B_OFFSET))(this);
	}

	static ::System::Boolean EA29D50E1DED8D0D(::A31361E991C8D372* E015BB316406FC6A, ::UnityEngine::Transform* BA4FA1B1D0117B20, ::System::String* EEA3E2B889B6419D, ::UnityEngine::Vector3& EE73A1F7CF4E4506, ::UnityEngine::Quaternion& BF92792634436702)
	{
		return ((::System::Boolean(*)(::A31361E991C8D372*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_EA29D50E1DED8D0D_OFFSET))(E015BB316406FC6A, BA4FA1B1D0117B20, EEA3E2B889B6419D, EE73A1F7CF4E4506, BF92792634436702);
	}

	::System::Void B378E5EACADBD2D5()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_B378E5EACADBD2D5_OFFSET))(this);
	}

	::System::Boolean FD9FF44786F5F287(::System::Int32 EFFD6BF7C8A25383, ::System::Int32& B794D6CBF31319CB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_FD9FF44786F5F287_OFFSET))(this, EFFD6BF7C8A25383, B794D6CBF31319CB);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Boolean E1DEF1DF38BD3AD2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_E1DEF1DF38BD3AD2_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean AA3B89B79072A3AD(::UnityEngine::Vector3 FE2F8DA520C5B67A, ::System::Int32& B794D6CBF31319CB)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Int32&))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_AA3B89B79072A3AD_OFFSET))(this, FE2F8DA520C5B67A, B794D6CBF31319CB);
	}

	::System::Boolean E08AD9767163C596(::System::Int32 BE46892806C54176, ::System::Int32& ECA37EE6E340211F)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BB9C9644F2A6A822_E08AD9767163C596_OFFSET))(this, BE46892806C54176, ECA37EE6E340211F);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/AnimationMixerBackend.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

class E0696D06EECE21EA;
namespace Animancer { class AnimancerComponent; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }

#define B53D1A2BD9D81145_A030B36A4CC575A1_1_OFFSET UNITYSDK_OFFSET(0xA843BE0)
#define B53D1A2BD9D81145_A030B36A4CC575A1_OFFSET UNITYSDK_OFFSET(0xA8434A0)
#define B53D1A2BD9D81145_A39D2C54728B89CB_OFFSET UNITYSDK_OFFSET(0xA8435A0)
#define B53D1A2BD9D81145_A75E47AD3729D94D_OFFSET UNITYSDK_OFFSET(0xA8433B0)
#define B53D1A2BD9D81145_B24D4CF720C01AE6_OFFSET UNITYSDK_OFFSET(0xA844860)
#define B53D1A2BD9D81145_B781CFA54748A2B2_OFFSET UNITYSDK_OFFSET(0xA8440A0)
#define B53D1A2BD9D81145_BB9EF5A0364409CB_OFFSET UNITYSDK_OFFSET(0xA844450)
#define B53D1A2BD9D81145_E01ABC239F0E88C1_OFFSET UNITYSDK_OFFSET(0xA843310)
#define B53D1A2BD9D81145_E3550E05CBA320A0_OFFSET UNITYSDK_OFFSET(0xA843460)
#define B53D1A2BD9D81145_EFCC4376232F8BF0_OFFSET UNITYSDK_OFFSET(0xA844160)
#define B53D1A2BD9D81145_F1BF293C76F3BFEE_OFFSET UNITYSDK_OFFSET(0xA8443B0)
#define B53D1A2BD9D81145_F21EB84605771923_OFFSET UNITYSDK_OFFSET(0xA844650)
#define B53D1A2BD9D81145_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xA843EC0)
#define B53D1A2BD9D81145_F41355047E7649A8_OFFSET UNITYSDK_OFFSET(0xA8438D0)
#define B53D1A2BD9D81145_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA844460)
#define B53D1A2BD9D81145_F98E38E2138A50DA_OFFSET UNITYSDK_OFFSET(0xA844660)
#define B53D1A2BD9D81145_FE522047A3CDD5AA_OFFSET UNITYSDK_OFFSET(0xA844890)
#define B53D1A2BD9D81145__CTOR_OFFSET UNITYSDK_OFFSET(0xA844A80)

inline static constexpr unsigned int B53D1A2BD9D81145_TypeDefinitionIndex = 3224;

class B53D1A2BD9D81145 : public ::miHoYo::HYG::GlobalManager
{
public:
	static ::System::UInt64* StaticGet_AEEBCA7EAA773F61()
	{
		return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(B53D1A2BD9D81145_TypeDefinitionIndex)->GetStaticField(0x7738, 1);
	}
	// static const ::System::Boolean AE3BBA205B2A524E = 0x1; // 0x0
	::System::Collections::Generic::List_1<::System::String*>* EC05B00D789D39C3; // 0x18
	::System::Collections::Generic::HashSet_1<::E0696D06EECE21EA*>* F1E7AB1866E055C6; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::E0696D06EECE21EA*>* F8FDAF92C7166D01; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145__CTOR_OFFSET))(this);
	}

	::System::Void E01ABC239F0E88C1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_E01ABC239F0E88C1_OFFSET))(this);
	}

	::System::UInt64 A75E47AD3729D94D()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_A75E47AD3729D94D_OFFSET))(this);
	}

	static ::miHoYo::HYG::DOAnimation::AnimationMixerBackend E3550E05CBA320A0()
	{
		return ((::miHoYo::HYG::DOAnimation::AnimationMixerBackend(*)())((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_E3550E05CBA320A0_OFFSET))();
	}

	::E0696D06EECE21EA* A030B36A4CC575A1(::Animancer::AnimancerComponent* AC6A9A98B835CDC8, ::UnityEngine::Animator* A8C06055CE674334, ::miHoYo::HYG::DOAnimation::AnimationMixerBackend F5BA191707AA938F)
	{
		return ((::E0696D06EECE21EA*(*)(::PVOID, ::Animancer::AnimancerComponent*, ::UnityEngine::Animator*, ::miHoYo::HYG::DOAnimation::AnimationMixerBackend))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_A030B36A4CC575A1_OFFSET))(this, AC6A9A98B835CDC8, A8C06055CE674334, F5BA191707AA938F);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Boolean B781CFA54748A2B2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_B781CFA54748A2B2_OFFSET))(this);
	}

	::E0696D06EECE21EA* A39D2C54728B89CB(::Animancer::AnimancerComponent* AC6A9A98B835CDC8, ::UnityEngine::Animator* A8C06055CE674334)
	{
		return ((::E0696D06EECE21EA*(*)(::PVOID, ::Animancer::AnimancerComponent*, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_A39D2C54728B89CB_OFFSET))(this, AC6A9A98B835CDC8, A8C06055CE674334);
	}

	::System::Void EFCC4376232F8BF0(::Animancer::AnimancerComponent* AC6A9A98B835CDC8, ::System::Boolean B360EBDF1F072FD1)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*, ::System::Boolean))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_EFCC4376232F8BF0_OFFSET))(this, AC6A9A98B835CDC8, B360EBDF1F072FD1);
	}

	::System::Void F1BF293C76F3BFEE(::System::Int32 A36DA081A8D8D37C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_F1BF293C76F3BFEE_OFFSET))(this, A36DA081A8D8D37C);
	}

	::E0696D06EECE21EA* F41355047E7649A8(::Animancer::AnimancerComponent* AC6A9A98B835CDC8, ::UnityEngine::Animator* A8C06055CE674334)
	{
		return ((::E0696D06EECE21EA*(*)(::PVOID, ::Animancer::AnimancerComponent*, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_F41355047E7649A8_OFFSET))(this, AC6A9A98B835CDC8, A8C06055CE674334);
	}

	::System::Void BB9EF5A0364409CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_BB9EF5A0364409CB_OFFSET))(this);
	}

	::System::Void F86C5D467503C278()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_F86C5D467503C278_OFFSET))(this);
	}

	::System::Void F21EB84605771923(::System::Int32 BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_F21EB84605771923_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F98E38E2138A50DA(::Animancer::AnimancerComponent* AC6A9A98B835CDC8)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_F98E38E2138A50DA_OFFSET))(this, AC6A9A98B835CDC8);
	}

	static ::System::Void B24D4CF720C01AE6(::miHoYo::HYG::DOAnimation::AnimationMixerBackend E195662459BB85EA)
	{
		return ((::System::Void(*)(::miHoYo::HYG::DOAnimation::AnimationMixerBackend))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_B24D4CF720C01AE6_OFFSET))(E195662459BB85EA);
	}

	::System::Boolean FE522047A3CDD5AA(::Animancer::AnimancerComponent* AC6A9A98B835CDC8, ::E0696D06EECE21EA*& ED4E809822FDAED2)
	{
		return ((::System::Boolean(*)(::PVOID, ::Animancer::AnimancerComponent*, ::E0696D06EECE21EA*&))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_FE522047A3CDD5AA_OFFSET))(this, AC6A9A98B835CDC8, ED4E809822FDAED2);
	}

	::E0696D06EECE21EA* A030B36A4CC575A1_1(::Animancer::AnimancerComponent* AC6A9A98B835CDC8)
	{
		return ((::E0696D06EECE21EA*(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + B53D1A2BD9D81145_A030B36A4CC575A1_1_OFFSET))(this, AC6A9A98B835CDC8);
	}
};

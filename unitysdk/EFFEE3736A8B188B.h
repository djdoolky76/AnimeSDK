#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Audio/Config/EntityInteractiveAudioConfig_EntityInteractionType.h"
#include "unitysdk/miHoYo/HYG/Entities/AttachVideoMode.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EFFEE3736A8B188B_A2FE122005A5EE82_OFFSET UNITYSDK_OFFSET(0x9E1B160)
#define EFFEE3736A8B188B_A4EC4384CA10251A_OFFSET UNITYSDK_OFFSET(0x9E1B150)
#define EFFEE3736A8B188B_A55FD99B27185142_OFFSET UNITYSDK_OFFSET(0x9E1B100)
#define EFFEE3736A8B188B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E1AD60)
#define EFFEE3736A8B188B_A852336CF72046C6_OFFSET UNITYSDK_OFFSET(0x9E1B140)
#define EFFEE3736A8B188B_A87386AF524F07E6_OFFSET UNITYSDK_OFFSET(0x9E1AF90)
#define EFFEE3736A8B188B_AD431B6B4485D844_OFFSET UNITYSDK_OFFSET(0x9E1B000)
#define EFFEE3736A8B188B_B4B2A664EB58AECC_OFFSET UNITYSDK_OFFSET(0x9E1AF70)
#define EFFEE3736A8B188B_B4FCA74768CDFED7_OFFSET UNITYSDK_OFFSET(0x9E1B010)
#define EFFEE3736A8B188B_B6DD7AD08C1DFA67_OFFSET UNITYSDK_OFFSET(0x9E1B180)
#define EFFEE3736A8B188B_BD79261E63B51940_OFFSET UNITYSDK_OFFSET(0x9E1ACE0)
#define EFFEE3736A8B188B_BDACE8EFD05BF1E2_OFFSET UNITYSDK_OFFSET(0x9E1AD40)
#define EFFEE3736A8B188B_E11E1E08291D28A0_OFFSET UNITYSDK_OFFSET(0x9E1AD50)
#define EFFEE3736A8B188B_E1FD5E1EA83B138D_OFFSET UNITYSDK_OFFSET(0x9E1B190)
#define EFFEE3736A8B188B_E3A20C19A92F883E_OFFSET UNITYSDK_OFFSET(0x9E1AF60)
#define EFFEE3736A8B188B_E70E0259F139A988_OFFSET UNITYSDK_OFFSET(0x9E1AF80)
#define EFFEE3736A8B188B_EA131E5B7CA8F613_OFFSET UNITYSDK_OFFSET(0x9E1AF50)
#define EFFEE3736A8B188B_EC2101AC65E3453E_OFFSET UNITYSDK_OFFSET(0x9E1AFF0)
#define EFFEE3736A8B188B_ED90792427D9C0B5_OFFSET UNITYSDK_OFFSET(0x9E1B040)
#define EFFEE3736A8B188B_F3149FBC2CFA104E_OFFSET UNITYSDK_OFFSET(0x9E1B130)
#define EFFEE3736A8B188B_F42A49A5D0E67448_OFFSET UNITYSDK_OFFSET(0x9E1B020)
#define EFFEE3736A8B188B_FBAE0BB4CD01D983_OFFSET UNITYSDK_OFFSET(0x9E1B110)
#define EFFEE3736A8B188B_FF63949C2039A221_OFFSET UNITYSDK_OFFSET(0x9E1B170)
#define EFFEE3736A8B188B__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9E1AFA0)
#define EFFEE3736A8B188B__CTOR_2_OFFSET UNITYSDK_OFFSET(0x9E1B050)
#define EFFEE3736A8B188B__CTOR_3_OFFSET UNITYSDK_OFFSET(0x9E1B0A0)
#define EFFEE3736A8B188B__CTOR_OFFSET UNITYSDK_OFFSET(0x9E1ACF0)

inline static constexpr unsigned int EFFEE3736A8B188B_TypeDefinitionIndex = 23054;

struct alignas(8) EFFEE3736A8B188B
{
	::System::Boolean F45ED11597BE647F; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType AEF94E87B79486D3; // 0x14
	::System::UInt32 FFC48FE01366930E; // 0x18
	::miHoYo::HYG::Entities::AttachVideoMode FBBA3AC60CCCDFA0; // 0x1C
	::UnityEngine::Vector3 A94DFC0B80E486BB; // 0x20
	::UnityEngine::Vector3 BC5FBEEC7AA71103; // 0x2C
	::System::Action_1<::System::Int64>* B3691859EB6BE146; // 0x38
	::System::Action_1<::UnityEngine::GameObject*>* FE899D14DB822B2F; // 0x40
	::System::Action* AF3DAA11693F090E; // 0x48
	::System::UInt32 FCEE3E1083584DAB; // 0x50
	::System::UInt32 F634F69B2FE48C2D; // 0x54

	::System::Void _ctor(::System::UInt32 F587995595C81441, ::miHoYo::HYG::Entities::AttachVideoMode AD0883B4E44D676B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::AttachVideoMode))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B__CTOR_OFFSET))(this, F587995595C81441, AD0883B4E44D676B);
	}

	::System::Void _ctor_1(::System::UInt32 F587995595C81441, ::UnityEngine::Vector3 A9B543FB0CE9D405, ::miHoYo::HYG::Entities::AttachVideoMode AD0883B4E44D676B, ::System::Action_1<::System::Int64>* AE0F3793F176A7C5)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3, ::miHoYo::HYG::Entities::AttachVideoMode, ::System::Action_1<::System::Int64>*))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B__CTOR_1_OFFSET))(this, F587995595C81441, A9B543FB0CE9D405, AD0883B4E44D676B, AE0F3793F176A7C5);
	}

	::System::Void _ctor_2(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType AF6B5815005181C6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B__CTOR_2_OFFSET))(this, AF6B5815005181C6);
	}

	::System::Void _ctor_3(::System::UInt32 F587995595C81441, ::miHoYo::HYG::Entities::AttachVideoMode AD0883B4E44D676B, ::UnityEngine::Vector3 BD21A0B4FA7213AB, ::UnityEngine::Vector3 BBA92D5EF22BBDBA, ::System::Action_1<::System::Int64>* AE0F3793F176A7C5, ::System::Action_1<::UnityEngine::GameObject*>* A029543E5BCC5D7C, ::System::Action* AA3A34D3A558ECAE, ::System::UInt32 E50AEA606948FE8C, ::System::UInt32 A802A0873C7995D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::AttachVideoMode, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action_1<::System::Int64>*, ::System::Action_1<::UnityEngine::GameObject*>*, ::System::Action*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B__CTOR_3_OFFSET))(this, F587995595C81441, AD0883B4E44D676B, BD21A0B4FA7213AB, BBA92D5EF22BBDBA, AE0F3793F176A7C5, A029543E5BCC5D7C, AA3A34D3A558ECAE, E50AEA606948FE8C, A802A0873C7995D6);
	}

	::System::Void BD79261E63B51940(::System::Action_1<::UnityEngine::GameObject*>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_BD79261E63B51940_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType BDACE8EFD05BF1E2()
	{
		return ((::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_BDACE8EFD05BF1E2_OFFSET))(this);
	}

	::System::Void E11E1E08291D28A0(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_E11E1E08291D28A0_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void EA131E5B7CA8F613(::System::Action_1<::System::Int64>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int64>*))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_EA131E5B7CA8F613_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E3A20C19A92F883E(::miHoYo::HYG::Entities::AttachVideoMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::AttachVideoMode))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_E3A20C19A92F883E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B4B2A664EB58AECC(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_B4B2A664EB58AECC_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::AttachVideoMode E70E0259F139A988()
	{
		return ((::miHoYo::HYG::Entities::AttachVideoMode(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_E70E0259F139A988_OFFSET))(this);
	}

	::System::Void A87386AF524F07E6(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_A87386AF524F07E6_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_1<::UnityEngine::GameObject*>* EC2101AC65E3453E()
	{
		return ((::System::Action_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_EC2101AC65E3453E_OFFSET))(this);
	}

	::System::Void AD431B6B4485D844(::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::Config::EntityInteractiveAudioConfig_EntityInteractionType))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_AD431B6B4485D844_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 B4FCA74768CDFED7()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_B4FCA74768CDFED7_OFFSET))(this);
	}

	::UnityEngine::Vector3 F42A49A5D0E67448()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_F42A49A5D0E67448_OFFSET))(this);
	}

	::System::Boolean ED90792427D9C0B5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_ED90792427D9C0B5_OFFSET))(this);
	}

	::System::Void A55FD99B27185142(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_A55FD99B27185142_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 FBAE0BB4CD01D983()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_FBAE0BB4CD01D983_OFFSET))(this);
	}

	::System::Action* F3149FBC2CFA104E()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_F3149FBC2CFA104E_OFFSET))(this);
	}

	::System::Void A852336CF72046C6(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_A852336CF72046C6_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 A4EC4384CA10251A()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_A4EC4384CA10251A_OFFSET))(this);
	}

	::System::Void A2FE122005A5EE82(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_A2FE122005A5EE82_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_1<::System::Int64>* FF63949C2039A221()
	{
		return ((::System::Action_1<::System::Int64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_FF63949C2039A221_OFFSET))(this);
	}

	::System::UInt32 B6DD7AD08C1DFA67()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_B6DD7AD08C1DFA67_OFFSET))(this);
	}

	::System::Void E1FD5E1EA83B138D(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + EFFEE3736A8B188B_E1FD5E1EA83B138D_OFFSET))(this, E195662459BB85EA);
	}
};

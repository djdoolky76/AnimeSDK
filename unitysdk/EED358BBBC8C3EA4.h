#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskEndReason.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskRequestType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"
#include "unitysdk/miHoYo/HYG/Entities/JumpMoveTaskRequest.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskResult.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define EED358BBBC8C3EA4_A22A22E24F060D92_OFFSET UNITYSDK_OFFSET(0xA3680A0)
#define EED358BBBC8C3EA4_A89FB514BD1B0D9F_OFFSET UNITYSDK_OFFSET(0xA3685C0)
#define EED358BBBC8C3EA4_A93CAA762120F07A_OFFSET UNITYSDK_OFFSET(0xA367640)
#define EED358BBBC8C3EA4_AD85F7893869A185_OFFSET UNITYSDK_OFFSET(0xA368160)
#define EED358BBBC8C3EA4_B01273DD7C9AAC0C_OFFSET UNITYSDK_OFFSET(0xA368BB0)
#define EED358BBBC8C3EA4_B55B5A91406F3027_OFFSET UNITYSDK_OFFSET(0xA368CF0)
#define EED358BBBC8C3EA4_BA9DB1A789EB049C_OFFSET UNITYSDK_OFFSET(0xA368CE0)
#define EED358BBBC8C3EA4_BB29B9E65BDA2F0A_OFFSET UNITYSDK_OFFSET(0xA3677E0)
#define EED358BBBC8C3EA4_BBA7B209F598232A_OFFSET UNITYSDK_OFFSET(0xA367EF0)
#define EED358BBBC8C3EA4_BD265F71ECAF4833_OFFSET UNITYSDK_OFFSET(0xA368170)
#define EED358BBBC8C3EA4_BE6F06C59B0B75F9_OFFSET UNITYSDK_OFFSET(0xA369650)
#define EED358BBBC8C3EA4_E108E3624258554E_OFFSET UNITYSDK_OFFSET(0xA368930)
#define EED358BBBC8C3EA4_E1747822440D20CD_OFFSET UNITYSDK_OFFSET(0xA3678C0)
#define EED358BBBC8C3EA4_E278DC1F85A3872F_OFFSET UNITYSDK_OFFSET(0xA368150)
#define EED358BBBC8C3EA4_E4E9673DA6480464_OFFSET UNITYSDK_OFFSET(0xA369CA0)
#define EED358BBBC8C3EA4_EB2030E325F75DCF_OFFSET UNITYSDK_OFFSET(0xA3677D0)
#define EED358BBBC8C3EA4_EB856CB8F681D7C9_OFFSET UNITYSDK_OFFSET(0xA368E10)
#define EED358BBBC8C3EA4_F002D14111045E01_OFFSET UNITYSDK_OFFSET(0xA367560)
#define EED358BBBC8C3EA4_F3850F778D338378_OFFSET UNITYSDK_OFFSET(0xA368CA0)
#define EED358BBBC8C3EA4_F397FC09B0EA064D_OFFSET UNITYSDK_OFFSET(0xA369660)
#define EED358BBBC8C3EA4_F3C6D2492A485188_OFFSET UNITYSDK_OFFSET(0xA367D30)
#define EED358BBBC8C3EA4_FA48A07FA3B5EE50_OFFSET UNITYSDK_OFFSET(0xA368EC0)
#define EED358BBBC8C3EA4_FFABF1ED32FE237F_OFFSET UNITYSDK_OFFSET(0xA3687D0)
#define EED358BBBC8C3EA4__CTOR_OFFSET UNITYSDK_OFFSET(0xA368CB0)

inline static constexpr unsigned int EED358BBBC8C3EA4_TypeDefinitionIndex = 24646;

class EED358BBBC8C3EA4
{
public:
	// static const ::System::Single AC283BE17EB0FDF5; // 0x0
	// static const ::System::Single A3863512D6A693EB; // 0x0
	// static const ::System::Single B38F6CF896E7011D; // 0x0
	// static const ::System::Single E4CB49B0B5396F73; // 0x0
	// static const ::System::Single BAFEEC194B00B993; // 0x0
	::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* F11589747857FEF5; // 0x38
	::UnityEngine::AnimationCurve* E8BC18B096372E39; // 0x40
	::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* F0C5BDAD88239223; // 0x48
	::System::Single A55F7F53E4F882F6; // 0x50
	::UnityEngine::Vector3 E6DEEC237AFFCD23; // 0x54
	::miHoYo::HYG::GameplayTags::GameplayTag FCB8BBFF903950CF; // 0x60
	::System::Boolean B9840A02CE8C4C62; // 0x64
	::miHoYo::HYG::MovementMode F0D5333D1FF3AF4A; // 0x65
	::System::Single A473C3016BD47540; // 0x68
	::System::Single F07CE7C0B8B77AFD; // 0x6C
	::System::Single B01AA646DD72D6FE; // 0x70
	::System::Byte _padding0[0x4];
	::System::UInt64 B5D54C864F68BC0A; // 0x78
	::System::Boolean A2D754AD8D45274A; // 0x80
	::System::Boolean B358939090842913; // 0x81
	::System::Boolean E7D4C67F18301753; // 0x82
	::System::Boolean F21B7A591BC9D4F4; // 0x83
	::UnityEngine::Vector3 BDDF1668528517BB; // 0x84
	::System::UInt64 AFEDBCEFA585D2D5; // 0x90
	::System::Single E59B7F95EBCD8847; // 0x98
	::miHoYo::HYG::GameplayTags::GameplayTag A30E8C35B16E407E; // 0x9C
	::System::Single E9DD342DE780B911; // 0xA0
	::miHoYo::HYG::GameplayTags::GameplayTag E90DD45B5EE8A057; // 0xA4
	::UnityEngine::Quaternion E89260E5BF9D3CAA; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4__CTOR_OFFSET))(this);
	}

	::System::Void F002D14111045E01(::miHoYo::HYG::ATL::ATLEndInfo E6EC1233DFD95ADC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_F002D14111045E01_OFFSET))(this, E6EC1233DFD95ADC);
	}

	::miHoYo::HYG::Entities::MoveTaskResult EB2030E325F75DCF(::miHoYo::HYG::Entities::MoveTaskEndReason BB578268137759BE)
	{
		return ((::miHoYo::HYG::Entities::MoveTaskResult(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskEndReason))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_EB2030E325F75DCF_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BB29B9E65BDA2F0A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_BB29B9E65BDA2F0A_OFFSET))(this);
	}

	::System::Void E1747822440D20CD(::miHoYo::HYG::Entities::MoveTaskResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_E1747822440D20CD_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::System::Void F3C6D2492A485188()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_F3C6D2492A485188_OFFSET))(this);
	}

	::System::Boolean A22A22E24F060D92(::miHoYo::HYG::Entities::MoveTaskEndReason ABF0A19B81CAB3C5)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskEndReason))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_A22A22E24F060D92_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void BBA7B209F598232A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_BBA7B209F598232A_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::MoveTaskRequestType E278DC1F85A3872F()
	{
		return ((::miHoYo::HYG::Entities::MoveTaskRequestType(*)(::PVOID))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_E278DC1F85A3872F_OFFSET))(this);
	}

	::System::Void AD85F7893869A185(::System::Single BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_AD85F7893869A185_OFFSET))(this, BB578268137759BE);
	}

	::System::Void BD265F71ECAF4833(::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B7AE6717DF8D0848, ::System::Single AC9FB9F471E73A70, ::System::Single B6DFC1E5045AD675)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_BD265F71ECAF4833_OFFSET))(this, B317EBBE7F1D679C, B7AE6717DF8D0848, AC9FB9F471E73A70, B6DFC1E5045AD675);
	}

	::System::Void A89FB514BD1B0D9F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_A89FB514BD1B0D9F_OFFSET))(this);
	}

	::System::Void FFABF1ED32FE237F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_FFABF1ED32FE237F_OFFSET))(this);
	}

	::System::Void E108E3624258554E(::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B7AE6717DF8D0848, ::System::Single& EFE6D7BB368C68B5, ::System::Single& B6DFC1E5045AD675, ::UnityEngine::AnimationCurve*& EC5F302C9F0BAA1A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single&, ::System::Single&, ::UnityEngine::AnimationCurve*&))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_E108E3624258554E_OFFSET))(this, B317EBBE7F1D679C, B7AE6717DF8D0848, EFE6D7BB368C68B5, B6DFC1E5045AD675, EC5F302C9F0BAA1A);
	}

	::System::Void B01273DD7C9AAC0C(::miHoYo::HYG::ATL::ATLEndInfo E6EC1233DFD95ADC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_B01273DD7C9AAC0C_OFFSET))(this, E6EC1233DFD95ADC);
	}

	::System::Void F3850F778D338378()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_F3850F778D338378_OFFSET))(this);
	}

	::System::Void BA9DB1A789EB049C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_BA9DB1A789EB049C_OFFSET))(this);
	}

	::System::Boolean B55B5A91406F3027(::miHoYo::HYG::Entities::MoveTaskResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult&))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_B55B5A91406F3027_OFFSET))(this, EA4F97DD668BF1E6);
	}

	::miHoYo::HYG::Entities::MoveTaskResult EB856CB8F681D7C9(::miHoYo::HYG::Entities::MoveTaskEndReason ABF0A19B81CAB3C5)
	{
		return ((::miHoYo::HYG::Entities::MoveTaskResult(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskEndReason))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_EB856CB8F681D7C9_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void FA48A07FA3B5EE50(::miHoYo::HYG::Entities::JumpMoveTaskRequest& F57FC2D4DBE7DE61)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::JumpMoveTaskRequest&))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_FA48A07FA3B5EE50_OFFSET))(this, F57FC2D4DBE7DE61);
	}

	::System::Boolean BE6F06C59B0B75F9(::miHoYo::HYG::Entities::MoveTaskEndReason BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskEndReason))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_BE6F06C59B0B75F9_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F397FC09B0EA064D(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_F397FC09B0EA064D_OFFSET))(this, E137857F053F828C);
	}

	::System::Void E4E9673DA6480464(::miHoYo::HYG::Entities::MoveTaskResult BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskResult))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_E4E9673DA6480464_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A93CAA762120F07A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EED358BBBC8C3EA4_A93CAA762120F07A_OFFSET))(this);
	}
};

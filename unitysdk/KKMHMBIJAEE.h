#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/NativeVariableArray_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/PipelineCamera/Optional_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace Foundation { class NativeMemory; }
namespace MoleMole::Photo { class Skeleton; }
namespace UnityEngine { class Animator; }

#define KKMHMBIJAEE_CEIEONPKFDO_OFFSET UNITYSDK_OFFSET(0x14AEB000)
#define KKMHMBIJAEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14AEA810)
#define KKMHMBIJAEE_EDBCNNNPDBA_1_OFFSET UNITYSDK_OFFSET(0x14AEB3A0)
#define KKMHMBIJAEE_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x14AEAF50)
#define KKMHMBIJAEE_GLMPNLKJMKO_OFFSET UNITYSDK_OFFSET(0x14AEB570)
#define KKMHMBIJAEE_HEPMEAIHBAI_OFFSET UNITYSDK_OFFSET(0x14AEAD20)
#define KKMHMBIJAEE_HKMLHDJBPIA_OFFSET UNITYSDK_OFFSET(0x14AEAE90)
#define KKMHMBIJAEE_KPNHLKPDLEC_OFFSET UNITYSDK_OFFSET(0x14AEABB0)
#define KKMHMBIJAEE_MBGGKMBJPKH_OFFSET UNITYSDK_OFFSET(0x14AEB400)
#define KKMHMBIJAEE_ODHLMPOJHCP_OFFSET UNITYSDK_OFFSET(0x14AEAB10)
#define KKMHMBIJAEE_PFFNIJPAGBF_OFFSET UNITYSDK_OFFSET(0x14AEAB60)
#define KKMHMBIJAEE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AEA4F0)

inline static constexpr unsigned int KKMHMBIJAEE_TypeDefinitionIndex = 87621;

class KKMHMBIJAEE : public ::System::Object
{
public:
	::MoleMole::Photo::Skeleton* BGKAOHCGJNM; // 0x10
	::Foundation::NativeMemory* BOCFEHOJAAI; // 0x18
	::UnityEngine::Animator* BCMOKKOLMGA; // 0x20
	::Foundation::NativeVariableArray_1<::System::Single> AJMIKAIELKO; // 0x28
	::System::Byte _padding0[0x8];
	::UnityEngine::Animations::AnimationScriptPlayable EAOILJMMLFE; // 0x38
	::UnityEngine::Playables::PlayableGraph PGCMEEKLMDD; // 0x48
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x58

	::System::Void _ctor(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::Animator* OMAKEFHEICM, ::GEGKBEKBOJN JFOCNGJBBPF, ::UnityEngine::Animations::AnimationScriptPlayable LOCDIBAHAGG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::Animator*, ::GEGKBEKBOJN, ::UnityEngine::Animations::AnimationScriptPlayable))((::PBYTE)hIl2Cpp + KKMHMBIJAEE__CTOR_OFFSET))(this, EEMMJIIDEIO, OMAKEFHEICM, JFOCNGJBBPF, LOCDIBAHAGG);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMHMBIJAEE_DISPOSE_OFFSET))(this);
	}

	::System::Int32 ODHLMPOJHCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMHMBIJAEE_ODHLMPOJHCP_OFFSET))(this);
	}

	::System::Int32 PFFNIJPAGBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMHMBIJAEE_PFFNIJPAGBF_OFFSET))(this);
	}

	::System::ValueTuple_2<::UnityEngine::Playables::Playable, ::System::Int32> KPNHLKPDLEC(::System::Int32 MHHFBCHJHJE)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Playables::Playable, ::System::Int32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKMHMBIJAEE_KPNHLKPDLEC_OFFSET))(this, MHHFBCHJHJE);
	}

	::System::ValueTuple_2<::UnityEngine::Playables::Playable, ::System::Int32> HEPMEAIHBAI(::System::Int32 IGHMODFIONF)
	{
		return ((::System::ValueTuple_2<::UnityEngine::Playables::Playable, ::System::Int32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KKMHMBIJAEE_HEPMEAIHBAI_OFFSET))(this, IGHMODFIONF);
	}

	::System::Boolean HKMLHDJBPIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMHMBIJAEE_HKMLHDJBPIA_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMHMBIJAEE_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void CEIEONPKFDO(::System::Single DDKBLCKBCOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KKMHMBIJAEE_CEIEONPKFDO_OFFSET))(this, DDKBLCKBCOO);
	}

	::System::Void EDBCNNNPDBA_1(::System::Single DDKBLCKBCOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KKMHMBIJAEE_EDBCNNNPDBA_1_OFFSET))(this, DDKBLCKBCOO);
	}

	::System::Void MBGGKMBJPKH(::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::System::Object*>> GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::System::Object*>>))((::PBYTE)hIl2Cpp + KKMHMBIJAEE_MBGGKMBJPKH_OFFSET))(this, GLOKBHBFPLB);
	}

	::System::Void GLMPNLKJMKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKMHMBIJAEE_GLMPNLKJMKO_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFMKKGCFLAM.h"
#include "unitysdk/Foundation/NativeVariableArray_1.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariableArray_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/LGDFLFMOLGM_CDJAJPPOGLL.h"
#include "unitysdk/PipelineCamera/Optional_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/PropertyStreamHandle.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

#define LGDFLFMOLGM_MEDIICMMAFE_ABBKKLDHFJE_OFFSET UNITYSDK_OFFSET(0x737D40)
#define LGDFLFMOLGM_MEDIICMMAFE_DHIMNEMBHMM_OFFSET UNITYSDK_OFFSET(0x737DB0)
#define LGDFLFMOLGM_MEDIICMMAFE_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x737CA0)
#define LGDFLFMOLGM_MEDIICMMAFE_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x737D90)
#define LGDFLFMOLGM_MEDIICMMAFE_HEGAIGAMPMD_OFFSET UNITYSDK_OFFSET(0x737DE0)
#define LGDFLFMOLGM_MEDIICMMAFE_HKPOJJNFNAH_OFFSET UNITYSDK_OFFSET(0x737E00)
#define LGDFLFMOLGM_MEDIICMMAFE_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x737D20)
#define LGDFLFMOLGM_MEDIICMMAFE_IHDPPIDCIAG_OFFSET UNITYSDK_OFFSET(0x737DC0)
#define LGDFLFMOLGM_MEDIICMMAFE_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x737E50)
#define LGDFLFMOLGM_MEDIICMMAFE_LHKKIPBIKEL_OFFSET UNITYSDK_OFFSET(0x737DF0)
#define LGDFLFMOLGM_MEDIICMMAFE_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x737CD0)
#define LGDFLFMOLGM_MEDIICMMAFE_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x737D10)
#define LGDFLFMOLGM_MEDIICMMAFE_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x737C20)
#define LGDFLFMOLGM_MEDIICMMAFE_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x737C60)
#define LGDFLFMOLGM_MEDIICMMAFE__CTOR_OFFSET UNITYSDK_OFFSET(0x737B80)

inline static constexpr unsigned int LGDFLFMOLGM_MEDIICMMAFE_TypeDefinitionIndex = 81441;

struct alignas(8) LGDFLFMOLGM_MEDIICMMAFE
{
	::Foundation::ReadOnlyNativeVariableArray_1<::UnityEngine::Animations::PropertyStreamHandle> JEPMNDIJJIC; // 0x10
	::System::Byte _padding0[0x8];
	::Foundation::NativeVariableArray_1<::System::Single> DLIMJKFGHID; // 0x20
	::System::Byte _padding1[0x8];
	::Foundation::NativeVariableArray_1<::System::Single> JPJMEEIHHMI; // 0x30
	::System::Byte _padding2[0x8];
	::LGDFLFMOLGM_CDJAJPPOGLL AAAKFPAHFCI; // 0x40
	::System::Single MIDHDDMOGCP; // 0x44
	::System::Single EFPCOEKOGNJ; // 0x48
	::System::Single DCEMDMBJICF; // 0x4C
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x50
	::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::FFMKKGCFLAM>> EDJECBOCAAA; // 0xE0

	::System::Void _ctor(::Foundation::NativeVariableArray_1<::System::Single> KONECGGDAJA, ::Foundation::NativeVariableArray_1<::System::Single> LMBGABCGHJL, ::GEGKBEKBOJN JFOCNGJBBPF, ::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::FFMKKGCFLAM>> BKEJKCDFKHE, ::Foundation::ReadOnlyNativeVariableArray_1<::UnityEngine::Animations::PropertyStreamHandle> MCEMKBFEBLP)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NativeVariableArray_1<::System::Single>, ::Foundation::NativeVariableArray_1<::System::Single>, ::GEGKBEKBOJN, ::Foundation::NativeVariable_1<::PipelineCamera::Optional_1<::FFMKKGCFLAM>>, ::Foundation::ReadOnlyNativeVariableArray_1<::UnityEngine::Animations::PropertyStreamHandle>))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE__CTOR_OFFSET))(this, KONECGGDAJA, LMBGABCGHJL, JFOCNGJBBPF, BKEJKCDFKHE, MCEMKBFEBLP);
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_HLNNLPCAHKD_OFFSET))(this);
	}

	::System::Void ABBKKLDHFJE(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA, ::Unity::Collections::NativeArray_1<::System::Single> JDGIKHKLOII)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream, ::Unity::Collections::NativeArray_1<::System::Single>))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_ABBKKLDHFJE_OFFSET))(this, MBMFEGPFAHA, JDGIKHKLOII);
	}

	::System::Void FHCPOAENJDB(::Unity::Collections::NativeArray_1<::System::Single> JDGIKHKLOII)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Single>))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_FHCPOAENJDB_OFFSET))(this, JDGIKHKLOII);
	}

	::System::Void DHIMNEMBHMM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_DHIMNEMBHMM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void IHDPPIDCIAG(::Unity::Collections::NativeArray_1<::System::Single> JDGIKHKLOII)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Single>))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_IHDPPIDCIAG_OFFSET))(this, JDGIKHKLOII);
	}

	::System::Void HEGAIGAMPMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_HEGAIGAMPMD_OFFSET))(this);
	}

	::System::Void LHKKIPBIKEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_LHKKIPBIKEL_OFFSET))(this);
	}

	::Unity::Collections::NativeArray_1<::System::Single> HKPOJJNFNAH(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::Unity::Collections::NativeArray_1<::System::Single>(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_HKPOJJNFNAH_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void KEEAOKKEBJL(::Unity::Collections::NativeArray_1<::System::Single> JDGIKHKLOII)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeArray_1<::System::Single>))((::PBYTE)hIl2Cpp + LGDFLFMOLGM_MEDIICMMAFE_KEEAOKKEBJL_OFFSET))(this, JDGIKHKLOII);
	}
};

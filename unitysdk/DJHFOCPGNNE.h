#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPPBAIPBKAD.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariableArray_1.h"
#include "unitysdk/GEGKBEKBOJN.h"
#include "unitysdk/KPMPOLPGHIF.h"
#include "unitysdk/MoleMole/Photo/AnimationBlendPosePerBoneFlag.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AECGEOCEKDD.h"
#include "unitysdk/AGNEOAEBEOO.h"
#include "unitysdk/BEGBKJKEKKM.h"
#include "unitysdk/BOMOIKAIGBA.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/Foundation/NativeVariableArray_1.h"
#include "unitysdk/HFLJGGLOADN.h"
#include "unitysdk/JCNCDNGFBBO.h"
#include "unitysdk/NLEFLLKGHBF.h"
#include "unitysdk/PPIHNHKAKEC.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

#define DJHFOCPGNNE_DGFBBJJMBNO_OFFSET UNITYSDK_OFFSET(0x81ACD0)
#define DJHFOCPGNNE_DNLONHCPAPN_OFFSET UNITYSDK_OFFSET(0x81AC10)
#define DJHFOCPGNNE_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x81AAD0)
#define DJHFOCPGNNE_FFKDMGNMFIM_OFFSET UNITYSDK_OFFSET(0x81ACB0)
#define DJHFOCPGNNE_FIDGGGFLEBA_OFFSET UNITYSDK_OFFSET(0x81AD20)
#define DJHFOCPGNNE_GILGNNDLKCK_OFFSET UNITYSDK_OFFSET(0x81AD90)
#define DJHFOCPGNNE_HLNNLPCAHKD_OFFSET UNITYSDK_OFFSET(0x81AB50)
#define DJHFOCPGNNE_IMILOJJNAOF_OFFSET UNITYSDK_OFFSET(0x16FB3A50)
#define DJHFOCPGNNE_OBFBCEGGAPN_OFFSET UNITYSDK_OFFSET(0x81AC60)
#define DJHFOCPGNNE_OHILFLPEKNG_OFFSET UNITYSDK_OFFSET(0x81AD40)
#define DJHFOCPGNNE_OJHOFGLMOLI_OFFSET UNITYSDK_OFFSET(0x81ABC0)
#define DJHFOCPGNNE_PBCBDAELLDB_OFFSET UNITYSDK_OFFSET(0x81ADE0)
#define DJHFOCPGNNE_PCNJCGOJCNA_OFFSET UNITYSDK_OFFSET(0x81AB70)
#define DJHFOCPGNNE_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x81AB00)
#define DJHFOCPGNNE_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x81AB40)
#define DJHFOCPGNNE_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x81AA50)
#define DJHFOCPGNNE_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x81AA90)
#define DJHFOCPGNNE__CCTOR_OFFSET UNITYSDK_OFFSET(0x16FB3190)
#define DJHFOCPGNNE__CTOR_OFFSET UNITYSDK_OFFSET(0x81A9E0)

inline static constexpr unsigned int DJHFOCPGNNE_TypeDefinitionIndex = 64930;

struct alignas(8) DJHFOCPGNNE
{
	static ::DJHFOCPGNNE* StaticGet_OHKEJAAEFID()
	{
		return (::DJHFOCPGNNE*)Il2CppClass::FromTypeDefinitionIndex(DJHFOCPGNNE_TypeDefinitionIndex)->GetStaticField(0x13260);
	}
	// static const ::System::Int32 KKAEMEIMNGF = 0x0; // 0x0
	// static const ::System::Int32 JMACJBEEHEE = 0x1; // 0x0
	// static const ::System::Int32 DJOBHCEPAGJ = 0x2; // 0x0
	// static const ::System::Int32 LCBKMNIBBKK = 0x3; // 0x0
	// static const ::System::Int32 IKAMJNDDBMJ = 0x4; // 0x0
	// static const ::System::Int32 MKIDAEKPEPG = 0x5; // 0x0
	// static const ::System::Int32 AFODIOEOBNM = 0x6; // 0x0
	// static const ::System::Int32 EAEMOFEGOEP = 0x7; // 0x0
	// static const ::System::Int32 KJAOFIJAALP = 0x8; // 0x0
	::System::Int32 OGBMDIMHIDG; // 0x10
	::System::Byte _padding0[0x4];
	::Foundation::ReadOnlyNativeVariableArray_1<::FPPBAIPBKAD> LBMALDDBIDL; // 0x18
	::System::Byte _padding1[0x8];
	::Foundation::ReadOnlyNativeVariableArray_1<::KPMPOLPGHIF> JMDLCDJDILM; // 0x28
	::System::Byte _padding2[0x8];
	::MoleMole::Photo::AnimationBlendPosePerBoneFlag GMOOLDBCGOJ; // 0x38
	::System::Byte _padding3[0x4];
	::GEGKBEKBOJN CKBOMHMGDEE; // 0x40

	::System::Void _ctor(::GEGKBEKBOJN JFOCNGJBBPF, ::Foundation::ReadOnlyNativeVariableArray_1<::FPPBAIPBKAD> JMLEHFBIOIC, ::Foundation::ReadOnlyNativeVariableArray_1<::KPMPOLPGHIF> BGOGJJGONMF, ::MoleMole::Photo::AnimationBlendPosePerBoneFlag GCCAJHJKKJI)
	{
		return ((::System::Void(*)(::PVOID, ::GEGKBEKBOJN, ::Foundation::ReadOnlyNativeVariableArray_1<::FPPBAIPBKAD>, ::Foundation::ReadOnlyNativeVariableArray_1<::KPMPOLPGHIF>, ::MoleMole::Photo::AnimationBlendPosePerBoneFlag))((::PBYTE)hIl2Cpp + DJHFOCPGNNE__CTOR_OFFSET))(this, JFOCNGJBBPF, JMLEHFBIOIC, BGOGJJGONMF, GCCAJHJKKJI);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DJHFOCPGNNE__CCTOR_OFFSET))();
	}

	::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_PROCESSANIMATION_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_PROCESSROOTMOTION_OFFSET))(this, MBMFEGPFAHA);
	}

	::UnityEngine::Animations::AnimationScriptPlayable FCMCFAJKCED(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO)
	{
		return ((::UnityEngine::Animations::AnimationScriptPlayable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_FCMCFAJKCED_OFFSET))(this, EEMMJIIDEIO);
	}

	::System::Boolean PFNHGPFCJCD(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_PFNHGPFCJCD_OFFSET))(this, MBMFEGPFAHA);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_PPFGMLPJOJM_OFFSET))(this);
	}

	::GEGKBEKBOJN HLNNLPCAHKD()
	{
		return ((::GEGKBEKBOJN(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_HLNNLPCAHKD_OFFSET))(this);
	}

	::BOMOIKAIGBA PCNJCGOJCNA(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::BOMOIKAIGBA(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_PCNJCGOJCNA_OFFSET))(this, MBMFEGPFAHA);
	}

	::BEGBKJKEKKM OJHOFGLMOLI(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::BEGBKJKEKKM(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_OJHOFGLMOLI_OFFSET))(this, MBMFEGPFAHA);
	}

	::AGNEOAEBEOO DNLONHCPAPN(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::AGNEOAEBEOO(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_DNLONHCPAPN_OFFSET))(this, MBMFEGPFAHA);
	}

	::HFLJGGLOADN OBFBCEGGAPN(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::HFLJGGLOADN(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_OBFBCEGGAPN_OFFSET))(this, MBMFEGPFAHA);
	}

	::Foundation::NativeVariableArray_1<::KPMPOLPGHIF> FFKDMGNMFIM()
	{
		return ((::Foundation::NativeVariableArray_1<::KPMPOLPGHIF>(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_FFKDMGNMFIM_OFFSET))(this);
	}

	static ::Foundation::Unreal::FTransform3D IMILOJJNAOF(::Foundation::Unreal::FTransform3D KBOLAOHHOPB, ::Foundation::Unreal::FTransform3D KDGLIEKCDJB, ::System::Single PINOEPMCMDB)
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::Foundation::Unreal::FTransform3D, ::Foundation::Unreal::FTransform3D, ::System::Single))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_IMILOJJNAOF_OFFSET))(KBOLAOHHOPB, KDGLIEKCDJB, PINOEPMCMDB);
	}

	::JCNCDNGFBBO DGFBBJJMBNO(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::JCNCDNGFBBO(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_DGFBBJJMBNO_OFFSET))(this, MBMFEGPFAHA);
	}

	::Foundation::NativeVariableArray_1<::FPPBAIPBKAD> FIDGGGFLEBA()
	{
		return ((::Foundation::NativeVariableArray_1<::FPPBAIPBKAD>(*)(::PVOID))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_FIDGGGFLEBA_OFFSET))(this);
	}

	::AECGEOCEKDD OHILFLPEKNG(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::AECGEOCEKDD(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_OHILFLPEKNG_OFFSET))(this, MBMFEGPFAHA);
	}

	::NLEFLLKGHBF GILGNNDLKCK(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::NLEFLLKGHBF(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_GILGNNDLKCK_OFFSET))(this, MBMFEGPFAHA);
	}

	::PPIHNHKAKEC PBCBDAELLDB(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::PPIHNHKAKEC(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + DJHFOCPGNNE_PBCBDAELLDB_OFFSET))(this, MBMFEGPFAHA);
	}
};

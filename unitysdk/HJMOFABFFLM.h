#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJBFCJAMLKA.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/Foundation/DefaultConstruct.h"
#include "unitysdk/Foundation/NativeVariableArray_1.h"
#include "unitysdk/Foundation/NativeVariable_1.h"
#include "unitysdk/HJMOFABFFLM_LCFKCBHDHHF.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariableArray_1.h"
#include "unitysdk/HJMOFABFFLM_MBEDKHJONPK.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace System { class String; }

#define HJMOFABFFLM_AJLKKIDMGEP_OFFSET UNITYSDK_OFFSET(0x6F81D0)
#define HJMOFABFFLM_BGMKLALLGEO_OFFSET UNITYSDK_OFFSET(0x11B7D420)
#define HJMOFABFFLM_BKMLCJAPEDG_OFFSET UNITYSDK_OFFSET(0x6F7D30)
#define HJMOFABFFLM_BNIFGPAKHPJ_OFFSET UNITYSDK_OFFSET(0x6F7EC0)
#define HJMOFABFFLM_BPBOPFIHCBA_OFFSET UNITYSDK_OFFSET(0x6F7EE0)
#define HJMOFABFFLM_CDKGOKFIBCL_OFFSET UNITYSDK_OFFSET(0x6F8700)
#define HJMOFABFFLM_CHJNLPFIIMA_1_OFFSET UNITYSDK_OFFSET(0x6F8190)
#define HJMOFABFFLM_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x6F8150)
#define HJMOFABFFLM_FCMCFAJKCED_1_OFFSET UNITYSDK_OFFSET(0x11B7FB80)
#define HJMOFABFFLM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x11B7F5A0)
#define HJMOFABFFLM_GELKKIFFHAG_OFFSET UNITYSDK_OFFSET(0x6F8480)
#define HJMOFABFFLM_HCJIMGCHGPO_1_OFFSET UNITYSDK_OFFSET(0x6F7CD0)
#define HJMOFABFFLM_HCJIMGCHGPO_OFFSET UNITYSDK_OFFSET(0x6F7B60)
#define HJMOFABFFLM_HHCJLACKLCL_OFFSET UNITYSDK_OFFSET(0x6F7C90)
#define HJMOFABFFLM_IEPMNKNIKKE_OFFSET UNITYSDK_OFFSET(0x390AC0)
#define HJMOFABFFLM_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x6F7BD0)
#define HJMOFABFFLM_JAPELGCOCKO_OFFSET UNITYSDK_OFFSET(0x11B7BDE0)
#define HJMOFABFFLM_JCJBGDNNCFG_OFFSET UNITYSDK_OFFSET(0x6F8370)
#define HJMOFABFFLM_ODPPEIBLHBK_OFFSET UNITYSDK_OFFSET(0x6F7B90)
#define HJMOFABFFLM_PDFHDPAHJBB_OFFSET UNITYSDK_OFFSET(0x6F7A50)
#define HJMOFABFFLM_PEPNONOKHGB_1_OFFSET UNITYSDK_OFFSET(0x6F86D0)
#define HJMOFABFFLM_PEPNONOKHGB_OFFSET UNITYSDK_OFFSET(0x6F8450)
#define HJMOFABFFLM_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x6F8470)
#define HJMOFABFFLM_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x6F7D10)
#define HJMOFABFFLM_PPKGAOKHKNB_OFFSET UNITYSDK_OFFSET(0x6F81F0)
#define HJMOFABFFLM__CCTOR_OFFSET UNITYSDK_OFFSET(0x11B7B780)
#define HJMOFABFFLM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F7990)
#define HJMOFABFFLM__CTOR_OFFSET UNITYSDK_OFFSET(0x6F78D0)

inline static constexpr unsigned int HJMOFABFFLM_TypeDefinitionIndex = 94320;

struct alignas(8) HJMOFABFFLM
{
	static ::HJMOFABFFLM* StaticGet_OHKEJAAEFID()
	{
		return (::HJMOFABFFLM*)Il2CppClass::FromTypeDefinitionIndex(HJMOFABFFLM_TypeDefinitionIndex)->GetStaticField(0xD040);
	}
	static ::EJBFCJAMLKA* StaticGet_KDAECFBAGPE()
	{
		return (::EJBFCJAMLKA*)Il2CppClass::FromTypeDefinitionIndex(HJMOFABFFLM_TypeDefinitionIndex)->GetStaticField(0xD070);
	}
	::Foundation::NativeVariableArray_1<::EJBFCJAMLKA> FGIBJFEBKCL; // 0x10
	::System::Byte _padding0[0x8];
	::Foundation::NativeVariable_1<::MLNMJOGIGBM> KACNNMCEOBJ; // 0x20
	::System::Byte _padding1[0x8];
	::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> OPGLGLBEPFA; // 0x30

	::System::Void _ctor(::Foundation::DefaultConstruct HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::DefaultConstruct))((::PBYTE)hIl2Cpp + HJMOFABFFLM__CTOR_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void _ctor_1(::Foundation::NativeVariableArray_1<::EJBFCJAMLKA> DLHGLHNOCPD, ::Foundation::NativeVariable_1<::MLNMJOGIGBM> FLMBHOFPEPN, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> CGGLCBMPGPA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NativeVariableArray_1<::EJBFCJAMLKA>, ::Foundation::NativeVariable_1<::MLNMJOGIGBM>, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D>))((::PBYTE)hIl2Cpp + HJMOFABFFLM__CTOR_1_OFFSET))(this, DLHGLHNOCPD, FLMBHOFPEPN, CGGLCBMPGPA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HJMOFABFFLM__CCTOR_OFFSET))();
	}

	::Foundation::Unreal::FTransform3D PDFHDPAHJBB()
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMOFABFFLM_PDFHDPAHJBB_OFFSET))(this);
	}

	::Foundation::NativeVariableArray_1<::Foundation::Unreal::FTransform3D> HCJIMGCHGPO(::Foundation::NativeVariableArray_1<::Foundation::Unreal::FTransform3D> EBKGGGDEHMD)
	{
		return ((::Foundation::NativeVariableArray_1<::Foundation::Unreal::FTransform3D>(*)(::PVOID, ::Foundation::NativeVariableArray_1<::Foundation::Unreal::FTransform3D>))((::PBYTE)hIl2Cpp + HJMOFABFFLM_HCJIMGCHGPO_OFFSET))(this, EBKGGGDEHMD);
	}

	static ::System::String* JAPELGCOCKO(::System::String* GDNBCIDDGGF, ::HJMOFABFFLM_LCFKCBHDHHF CDJFDJJGELM)
	{
		return ((::System::String*(*)(::System::String*, ::HJMOFABFFLM_LCFKCBHDHHF))((::PBYTE)hIl2Cpp + HJMOFABFFLM_JAPELGCOCKO_OFFSET))(GDNBCIDDGGF, CDJFDJJGELM);
	}

	::System::Void ODPPEIBLHBK(::MLNMJOGIGBM FFGLCNJBEHC, ::Foundation::Unreal::FTransform3D HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM, ::Foundation::Unreal::FTransform3D))((::PBYTE)hIl2Cpp + HJMOFABFFLM_ODPPEIBLHBK_OFFSET))(this, FFGLCNJBEHC, HNKPIJBBEMN);
	}

	::MLNMJOGIGBM IKEEEOJDOLH()
	{
		return ((::MLNMJOGIGBM(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMOFABFFLM_IKEEEOJDOLH_OFFSET))(this);
	}

	::System::Void HHCJLACKLCL(::MLNMJOGIGBM FFGLCNJBEHC, ::Foundation::Unreal::FTransform3D HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM, ::Foundation::Unreal::FTransform3D))((::PBYTE)hIl2Cpp + HJMOFABFFLM_HHCJLACKLCL_OFFSET))(this, FFGLCNJBEHC, HNKPIJBBEMN);
	}

	/*
	static ::EFECLHCENOA BGMKLALLGEO(::HJMOFABFFLM FANKJIKKAJJ)
	{
		return ((::EFECLHCENOA(*)(::HJMOFABFFLM))((::PBYTE)hIl2Cpp + HJMOFABFFLM_BGMKLALLGEO_OFFSET))(FANKJIKKAJJ);
	}
	*/

	::System::Span_1_9011FAD97750D224<::Foundation::Unreal::FTransform3D> HCJIMGCHGPO_1(::System::Span_1_9011FAD97750D224<::Foundation::Unreal::FTransform3D> EBKGGGDEHMD)
	{
		return ((::System::Span_1_9011FAD97750D224<::Foundation::Unreal::FTransform3D>(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::Foundation::Unreal::FTransform3D>))((::PBYTE)hIl2Cpp + HJMOFABFFLM_HCJIMGCHGPO_1_OFFSET))(this, EBKGGGDEHMD);
	}

	::HJMOFABFFLM_MBEDKHJONPK IEPMNKNIKKE()
	{
		return ((::HJMOFABFFLM_MBEDKHJONPK(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMOFABFFLM_IEPMNKNIKKE_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMOFABFFLM_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Boolean BKMLCJAPEDG(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + HJMOFABFFLM_BKMLCJAPEDG_OFFSET))(this, FFGLCNJBEHC);
	}

	::Foundation::Unreal::FTransform3D BNIFGPAKHPJ(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + HJMOFABFFLM_BNIFGPAKHPJ_OFFSET))(this, FFGLCNJBEHC);
	}

	::Foundation::Unreal::FTransform3D BPBOPFIHCBA(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + HJMOFABFFLM_BPBOPFIHCBA_OFFSET))(this, FFGLCNJBEHC);
	}

	/*
	::System::Void CHJNLPFIIMA(::NGENKNFEAAI EODBFBCGLEH)
	{
		return ((::System::Void(*)(::PVOID, ::NGENKNFEAAI))((::PBYTE)hIl2Cpp + HJMOFABFFLM_CHJNLPFIIMA_OFFSET))(this, EODBFBCGLEH);
	}
	*/

	/*
	::System::Void CHJNLPFIIMA_1(::HDPNELGCCDI EODBFBCGLEH)
	{
		return ((::System::Void(*)(::PVOID, ::HDPNELGCCDI))((::PBYTE)hIl2Cpp + HJMOFABFFLM_CHJNLPFIIMA_1_OFFSET))(this, EODBFBCGLEH);
	}
	*/

	/*
	static ::HJMOFABFFLM FCMCFAJKCED(::BOADIGBALMH CCFKLDBOFHO)
	{
		return ((::HJMOFABFFLM(*)(::BOADIGBALMH))((::PBYTE)hIl2Cpp + HJMOFABFFLM_FCMCFAJKCED_OFFSET))(CCFKLDBOFHO);
	}
	*/

	::Foundation::Unreal::FTransform3D AJLKKIDMGEP(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + HJMOFABFFLM_AJLKKIDMGEP_OFFSET))(this, FFGLCNJBEHC);
	}

	::EJBFCJAMLKA& PPKGAOKHKNB(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::EJBFCJAMLKA&(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + HJMOFABFFLM_PPKGAOKHKNB_OFFSET))(this, FFGLCNJBEHC);
	}

	::System::Int32 JCJBGDNNCFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJMOFABFFLM_JCJBGDNNCFG_OFFSET))(this);
	}

	::System::Int32 PEPNONOKHGB(::Foundation::ReadOnlyNativeVariableArray_1<::Foundation::Unreal::FTransform3D> DLHGLHNOCPD)
	{
		return ((::System::Int32(*)(::PVOID, ::Foundation::ReadOnlyNativeVariableArray_1<::Foundation::Unreal::FTransform3D>))((::PBYTE)hIl2Cpp + HJMOFABFFLM_PEPNONOKHGB_OFFSET))(this, DLHGLHNOCPD);
	}

	::Foundation::Unreal::FTransform3D& PNHFJMLBKGM(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::Foundation::Unreal::FTransform3D&(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + HJMOFABFFLM_PNHFJMLBKGM_OFFSET))(this, FFGLCNJBEHC);
	}

	::MLNMJOGIGBM GELKKIFFHAG(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::MLNMJOGIGBM(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + HJMOFABFFLM_GELKKIFFHAG_OFFSET))(this, FFGLCNJBEHC);
	}

	::System::Int32 PEPNONOKHGB_1(::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::Unreal::FTransform3D> DLHGLHNOCPD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::Foundation::Unreal::FTransform3D>))((::PBYTE)hIl2Cpp + HJMOFABFFLM_PEPNONOKHGB_1_OFFSET))(this, DLHGLHNOCPD);
	}

	::System::Void CDKGOKFIBCL(::MLNMJOGIGBM FFGLCNJBEHC, ::Foundation::Unreal::FTransform3D HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MLNMJOGIGBM, ::Foundation::Unreal::FTransform3D))((::PBYTE)hIl2Cpp + HJMOFABFFLM_CDKGOKFIBCL_OFFSET))(this, FFGLCNJBEHC, HNKPIJBBEMN);
	}

	/*
	static ::HJMOFABFFLM FCMCFAJKCED_1(::BOADIGBALMH CCFKLDBOFHO, ::Foundation::NativeVariableArray_1<::EJBFCJAMLKA> DLHGLHNOCPD, ::Foundation::NativeVariable_1<::MLNMJOGIGBM> FLMBHOFPEPN, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D> CGGLCBMPGPA)
	{
		return ((::HJMOFABFFLM(*)(::BOADIGBALMH, ::Foundation::NativeVariableArray_1<::EJBFCJAMLKA>, ::Foundation::NativeVariable_1<::MLNMJOGIGBM>, ::Foundation::NativeVariable_1<::Foundation::Unreal::FTransform3D>))((::PBYTE)hIl2Cpp + HJMOFABFFLM_FCMCFAJKCED_1_OFFSET))(CCFKLDBOFHO, DLHGLHNOCPD, FLMBHOFPEPN, CGGLCBMPGPA);
	}
	*/
};

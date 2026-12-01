#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJBFCJAMLKA.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/Foundation/DefaultConstruct.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariableArray_1.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariable_1.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EFECLHCENOA_ALOJNJOLGNN.h"
#include "unitysdk/Foundation/NativeVariableArray_1.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

#define EFECLHCENOA_AJLKKIDMGEP_OFFSET UNITYSDK_OFFSET(0x7DD7C0)
#define EFECLHCENOA_BKMLCJAPEDG_OFFSET UNITYSDK_OFFSET(0x7DD830)
#define EFECLHCENOA_BNIFGPAKHPJ_OFFSET UNITYSDK_OFFSET(0x7DD8B0)
#define EFECLHCENOA_BPBOPFIHCBA_OFFSET UNITYSDK_OFFSET(0x7DD750)
#define EFECLHCENOA_CNLAHKAIOGC_OFFSET UNITYSDK_OFFSET(0x7DD7A0)
#define EFECLHCENOA_GELKKIFFHAG_OFFSET UNITYSDK_OFFSET(0x7DD740)
#define EFECLHCENOA_HCJIMGCHGPO_1_OFFSET UNITYSDK_OFFSET(0x7DD7F0)
#define EFECLHCENOA_HCJIMGCHGPO_OFFSET UNITYSDK_OFFSET(0x7DD770)
#define EFECLHCENOA_IEPMNKNIKKE_OFFSET UNITYSDK_OFFSET(0x390AC0)
#define EFECLHCENOA_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x7DD8D0)
#define EFECLHCENOA_JCJBGDNNCFG_OFFSET UNITYSDK_OFFSET(0x6F8370)
#define EFECLHCENOA_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x7DD730)
#define EFECLHCENOA_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x6F7D10)
#define EFECLHCENOA_PPKGAOKHKNB_OFFSET UNITYSDK_OFFSET(0x7DD7E0)
#define EFECLHCENOA__CCTOR_OFFSET UNITYSDK_OFFSET(0x15566B90)
#define EFECLHCENOA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DD670)
#define EFECLHCENOA__CTOR_OFFSET UNITYSDK_OFFSET(0x7DD5B0)

inline static constexpr unsigned int EFECLHCENOA_TypeDefinitionIndex = 79932;

struct alignas(8) EFECLHCENOA
{
	static ::EFECLHCENOA* StaticGet_OHKEJAAEFID()
	{
		return (::EFECLHCENOA*)Il2CppClass::FromTypeDefinitionIndex(EFECLHCENOA_TypeDefinitionIndex)->GetStaticField(0xE8B0);
	}
	static ::EJBFCJAMLKA* StaticGet_DNAOIDJMPIC()
	{
		return (::EJBFCJAMLKA*)Il2CppClass::FromTypeDefinitionIndex(EFECLHCENOA_TypeDefinitionIndex)->GetStaticField(0xE8E0);
	}
	::Foundation::ReadOnlyNativeVariableArray_1<::EJBFCJAMLKA> FGIBJFEBKCL; // 0x10
	::System::Byte _padding0[0x8];
	::Foundation::ReadOnlyNativeVariable_1<::MLNMJOGIGBM> KACNNMCEOBJ; // 0x20
	::System::Byte _padding1[0x8];
	::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D> OPGLGLBEPFA; // 0x30

	::System::Void _ctor(::Foundation::DefaultConstruct OJGJLDEHHBJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::DefaultConstruct))((::PBYTE)hIl2Cpp + EFECLHCENOA__CTOR_OFFSET))(this, OJGJLDEHHBJ);
	}

	::System::Void _ctor_1(::Foundation::ReadOnlyNativeVariableArray_1<::EJBFCJAMLKA> DLHGLHNOCPD, ::Foundation::ReadOnlyNativeVariable_1<::MLNMJOGIGBM> FLMBHOFPEPN, ::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D> CGGLCBMPGPA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ReadOnlyNativeVariableArray_1<::EJBFCJAMLKA>, ::Foundation::ReadOnlyNativeVariable_1<::MLNMJOGIGBM>, ::Foundation::ReadOnlyNativeVariable_1<::Foundation::Unreal::FTransform3D>))((::PBYTE)hIl2Cpp + EFECLHCENOA__CTOR_1_OFFSET))(this, DLHGLHNOCPD, FLMBHOFPEPN, CGGLCBMPGPA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFECLHCENOA__CCTOR_OFFSET))();
	}

	::Foundation::Unreal::FTransform3D& PNHFJMLBKGM(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::Foundation::Unreal::FTransform3D&(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + EFECLHCENOA_PNHFJMLBKGM_OFFSET))(this, FFGLCNJBEHC);
	}

	::MLNMJOGIGBM GELKKIFFHAG(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::MLNMJOGIGBM(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + EFECLHCENOA_GELKKIFFHAG_OFFSET))(this, FFGLCNJBEHC);
	}

	::Foundation::Unreal::FTransform3D BPBOPFIHCBA(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + EFECLHCENOA_BPBOPFIHCBA_OFFSET))(this, FFGLCNJBEHC);
	}

	::Foundation::NativeVariableArray_1<::Foundation::Unreal::FTransform3D> HCJIMGCHGPO(::Foundation::NativeVariableArray_1<::Foundation::Unreal::FTransform3D> EBKGGGDEHMD)
	{
		return ((::Foundation::NativeVariableArray_1<::Foundation::Unreal::FTransform3D>(*)(::PVOID, ::Foundation::NativeVariableArray_1<::Foundation::Unreal::FTransform3D>))((::PBYTE)hIl2Cpp + EFECLHCENOA_HCJIMGCHGPO_OFFSET))(this, EBKGGGDEHMD);
	}

	/*
	::HJMOFABFFLM CNLAHKAIOGC()
	{
		return ((::HJMOFABFFLM(*)(::PVOID))((::PBYTE)hIl2Cpp + EFECLHCENOA_CNLAHKAIOGC_OFFSET))(this);
	}
	*/

	::System::Int32 JCJBGDNNCFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFECLHCENOA_JCJBGDNNCFG_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform3D AJLKKIDMGEP(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + EFECLHCENOA_AJLKKIDMGEP_OFFSET))(this, FFGLCNJBEHC);
	}

	::EJBFCJAMLKA& PPKGAOKHKNB(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::EJBFCJAMLKA&(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + EFECLHCENOA_PPKGAOKHKNB_OFFSET))(this, FFGLCNJBEHC);
	}

	::EFECLHCENOA_ALOJNJOLGNN IEPMNKNIKKE()
	{
		return ((::EFECLHCENOA_ALOJNJOLGNN(*)(::PVOID))((::PBYTE)hIl2Cpp + EFECLHCENOA_IEPMNKNIKKE_OFFSET))(this);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFECLHCENOA_PPFGMLPJOJM_OFFSET))(this);
	}

	::System::Span_1_9011FAD97750D224<::Foundation::Unreal::FTransform3D> HCJIMGCHGPO_1(::System::Span_1_9011FAD97750D224<::Foundation::Unreal::FTransform3D> EBKGGGDEHMD)
	{
		return ((::System::Span_1_9011FAD97750D224<::Foundation::Unreal::FTransform3D>(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::Foundation::Unreal::FTransform3D>))((::PBYTE)hIl2Cpp + EFECLHCENOA_HCJIMGCHGPO_1_OFFSET))(this, EBKGGGDEHMD);
	}

	::System::Boolean BKMLCJAPEDG(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + EFECLHCENOA_BKMLCJAPEDG_OFFSET))(this, FFGLCNJBEHC);
	}

	::Foundation::Unreal::FTransform3D BNIFGPAKHPJ(::MLNMJOGIGBM FFGLCNJBEHC)
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::PVOID, ::MLNMJOGIGBM))((::PBYTE)hIl2Cpp + EFECLHCENOA_BNIFGPAKHPJ_OFFSET))(this, FFGLCNJBEHC);
	}

	::MLNMJOGIGBM IKEEEOJDOLH()
	{
		return ((::MLNMJOGIGBM(*)(::PVOID))((::PBYTE)hIl2Cpp + EFECLHCENOA_IKEEEOJDOLH_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/Interval_1.h"
#include "unitysdk/Foundation/ReadOnlyNativeMemoryBlob.h"
#include "unitysdk/Foundation/ReadOnlyNativeVariableArray_1.h"
#include "unitysdk/JIPODHINPFC.h"
#include "unitysdk/KGDLFJAMEDL.h"
#include "unitysdk/PFFNLFMJMKJ.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define EGAFOPHOBAN_AJCEAMFMIKA_OFFSET UNITYSDK_OFFSET(0x756BB0)
#define EGAFOPHOBAN_BMPIKEPENBF_OFFSET UNITYSDK_OFFSET(0x7565B0)
#define EGAFOPHOBAN_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x756AA0)
#define EGAFOPHOBAN_EJGCAIEPIIB_OFFSET UNITYSDK_OFFSET(0x756A90)
#define EGAFOPHOBAN_EOMDOGFFDOC_OFFSET UNITYSDK_OFFSET(0x756BC0)
#define EGAFOPHOBAN_FKEKDLOBDHG_OFFSET UNITYSDK_OFFSET(0x756A30)
#define EGAFOPHOBAN_GGHLCLAKGAK_OFFSET UNITYSDK_OFFSET(0x756970)
#define EGAFOPHOBAN_GIGMFKKFPIF_OFFSET UNITYSDK_OFFSET(0x12F12980)
#define EGAFOPHOBAN_INNNMBMMEKA_OFFSET UNITYSDK_OFFSET(0x12F123D0)
#define EGAFOPHOBAN_JEFPPDFAMNH_OFFSET UNITYSDK_OFFSET(0x12F0FA90)
#define EGAFOPHOBAN_MGBFMAOPJKK_OFFSET UNITYSDK_OFFSET(0x12F10310)
#define EGAFOPHOBAN_NEJPCOFNELK_OFFSET UNITYSDK_OFFSET(0x756560)
#define EGAFOPHOBAN_OLOLDJNBDNB_OFFSET UNITYSDK_OFFSET(0x12F10860)
#define EGAFOPHOBAN_PPFGMLPJOJM_OFFSET UNITYSDK_OFFSET(0x757140)
#define EGAFOPHOBAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F0ECF0)
#define EGAFOPHOBAN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x756530)
#define EGAFOPHOBAN__CTOR_OFFSET UNITYSDK_OFFSET(0x7564B0)

inline static constexpr unsigned int EGAFOPHOBAN_TypeDefinitionIndex = 45923;

struct alignas(8) EGAFOPHOBAN
{
	static ::EGAFOPHOBAN* StaticGet_OHKEJAAEFID()
	{
		return (::EGAFOPHOBAN*)Il2CppClass::FromTypeDefinitionIndex(EGAFOPHOBAN_TypeDefinitionIndex)->GetStaticField(0xE910);
	}
	::Foundation::ReadOnlyNativeVariableArray_1<::JIPODHINPFC> ACBDCNBLKKG; // 0x10
	::System::Byte _padding0[0x8];
	::KGDLFJAMEDL ODFDLDNHHOP; // 0x20
	::Foundation::Unreal::Interval_1<::System::Single> OHPLCJFGONM; // 0x24
	::System::Byte _padding1[0xC];
	::Foundation::ReadOnlyNativeMemoryBlob IFEIHBEMGPD; // 0x38
	::Foundation::ReadOnlyNativeMemoryBlob GABHBILJJFI; // 0x48
	::Foundation::ReadOnlyNativeMemoryBlob CLDHFMIGDNA; // 0x58
	::System::Single GODLAFDFJNO; // 0x68

	::System::Void _ctor(::Foundation::ReadOnlyNativeVariableArray_1<::JIPODHINPFC> ODKENGMNCLL, ::KGDLFJAMEDL GCCAJHJKKJI, ::Foundation::Unreal::Interval_1<::System::Single> MAAIJPFHLAC, ::Foundation::ReadOnlyNativeMemoryBlob LMHGPLJONJO, ::Foundation::ReadOnlyNativeMemoryBlob AFKOHGHIMFD, ::Foundation::ReadOnlyNativeMemoryBlob MAMKBIGOEFB, ::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ReadOnlyNativeVariableArray_1<::JIPODHINPFC>, ::KGDLFJAMEDL, ::Foundation::Unreal::Interval_1<::System::Single>, ::Foundation::ReadOnlyNativeMemoryBlob, ::Foundation::ReadOnlyNativeMemoryBlob, ::Foundation::ReadOnlyNativeMemoryBlob, ::System::Single))((::PBYTE)hIl2Cpp + EGAFOPHOBAN__CTOR_OFFSET))(this, ODKENGMNCLL, GCCAJHJKKJI, MAAIJPFHLAC, LMHGPLJONJO, AFKOHGHIMFD, MAMKBIGOEFB, AAAHGNDPJFJ);
	}

	::System::Void _ctor_1(::UnityEngine::Keyframe PINKICODCKA, ::KGDLFJAMEDL GCCAJHJKKJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe, ::KGDLFJAMEDL))((::PBYTE)hIl2Cpp + EGAFOPHOBAN__CTOR_1_OFFSET))(this, PINKICODCKA, GCCAJHJKKJI);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EGAFOPHOBAN__CCTOR_OFFSET))();
	}

	::System::Boolean NEJPCOFNELK(::KGDLFJAMEDL GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::KGDLFJAMEDL))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_NEJPCOFNELK_OFFSET))(this, GCCAJHJKKJI);
	}

	::System::Single BMPIKEPENBF(::System::Single FFCCBNGLFEJ, ::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_BMPIKEPENBF_OFFSET))(this, FFCCBNGLFEJ, AAAHGNDPJFJ);
	}

	::System::Boolean GGHLCLAKGAK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_GGHLCLAKGAK_OFFSET))(this);
	}

	::Foundation::Unreal::Interval_1<::System::Single> FKEKDLOBDHG()
	{
		return ((::Foundation::Unreal::Interval_1<::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_FKEKDLOBDHG_OFFSET))(this);
	}

	::System::Int32 EJGCAIEPIIB(::System::Single FFCCBNGLFEJ, ::System::Int32& JNNINBBFOAI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Int32&))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_EJGCAIEPIIB_OFFSET))(this, FFCCBNGLFEJ, JNNINBBFOAI);
	}

	static ::System::Single JEFPPDFAMNH(::Foundation::ReadOnlyNativeMemoryBlob CMNONAEPHDE, ::System::Int32 FEFLDILBLMD, ::System::Single LNACKEELBPK, ::PFFNLFMJMKJ FGEPOFPEBBO)
	{
		return ((::System::Single(*)(::Foundation::ReadOnlyNativeMemoryBlob, ::System::Int32, ::System::Single, ::PFFNLFMJMKJ))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_JEFPPDFAMNH_OFFSET))(CMNONAEPHDE, FEFLDILBLMD, LNACKEELBPK, FGEPOFPEBBO);
	}

	::System::Single CHJNLPFIIMA(::System::Single FFCCBNGLFEJ, ::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_CHJNLPFIIMA_OFFSET))(this, FFCCBNGLFEJ, AAAHGNDPJFJ);
	}

	static ::System::Single MGBFMAOPJKK(::Foundation::ReadOnlyNativeMemoryBlob CMNONAEPHDE, ::System::Int32 FEFLDILBLMD, ::System::Single LNACKEELBPK, ::PFFNLFMJMKJ FGEPOFPEBBO)
	{
		return ((::System::Single(*)(::Foundation::ReadOnlyNativeMemoryBlob, ::System::Int32, ::System::Single, ::PFFNLFMJMKJ))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_MGBFMAOPJKK_OFFSET))(CMNONAEPHDE, FEFLDILBLMD, LNACKEELBPK, FGEPOFPEBBO);
	}

	static ::System::Single OLOLDJNBDNB(::Foundation::ReadOnlyNativeMemoryBlob CMNONAEPHDE, ::System::Int32 FEFLDILBLMD, ::PFFNLFMJMKJ FGEPOFPEBBO)
	{
		return ((::System::Single(*)(::Foundation::ReadOnlyNativeMemoryBlob, ::System::Int32, ::PFFNLFMJMKJ))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_OLOLDJNBDNB_OFFSET))(CMNONAEPHDE, FEFLDILBLMD, FGEPOFPEBBO);
	}

	::System::Int32 AJCEAMFMIKA(::System::Single FFCCBNGLFEJ, ::System::Int32& KCHLKGPPOMG)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Int32&))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_AJCEAMFMIKA_OFFSET))(this, FFCCBNGLFEJ, KCHLKGPPOMG);
	}

	::System::Single EOMDOGFFDOC(::System::Single GPMPDIGCOMM, ::System::Single KNIJMGMHKNA, ::System::Single AAAHGNDPJFJ)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_EOMDOGFFDOC_OFFSET))(this, GPMPDIGCOMM, KNIJMGMHKNA, AAAHGNDPJFJ);
	}

	static ::System::Single INNNMBMMEKA(::Foundation::ReadOnlyNativeMemoryBlob CMNONAEPHDE, ::System::Int32 FEFLDILBLMD, ::PFFNLFMJMKJ FGEPOFPEBBO)
	{
		return ((::System::Single(*)(::Foundation::ReadOnlyNativeMemoryBlob, ::System::Int32, ::PFFNLFMJMKJ))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_INNNMBMMEKA_OFFSET))(CMNONAEPHDE, FEFLDILBLMD, FGEPOFPEBBO);
	}

	static ::System::Single GIGMFKKFPIF(::Foundation::ReadOnlyNativeMemoryBlob CMNONAEPHDE, ::System::Int32 FEFLDILBLMD, ::System::Single LNACKEELBPK, ::PFFNLFMJMKJ FGEPOFPEBBO)
	{
		return ((::System::Single(*)(::Foundation::ReadOnlyNativeMemoryBlob, ::System::Int32, ::System::Single, ::PFFNLFMJMKJ))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_GIGMFKKFPIF_OFFSET))(CMNONAEPHDE, FEFLDILBLMD, LNACKEELBPK, FGEPOFPEBBO);
	}

	::System::Boolean PPFGMLPJOJM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGAFOPHOBAN_PPFGMLPJOJM_OFFSET))(this);
	}
};

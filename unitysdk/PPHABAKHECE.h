#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PPHABAKHECE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D922FA0)
#define PPHABAKHECE_BGPMNAKHNHM_OFFSET UNITYSDK_OFFSET(0x79C140)
#define PPHABAKHECE_CAELFOHNANM_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define PPHABAKHECE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PPHABAKHECE_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PPHABAKHECE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPHABAKHECE_HALJPIBGJKB_OFFSET UNITYSDK_OFFSET(0x79F730)
#define PPHABAKHECE_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PPHABAKHECE_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PPHABAKHECE_IPHDKNBODKA_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define PPHABAKHECE_JPOBJMFHJNN_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define PPHABAKHECE_KJCODHAJAGF_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define PPHABAKHECE_LLHJPHEGLOL_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define PPHABAKHECE_MNFJEFDPJAF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PPHABAKHECE_NJOCNIONHIE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define PPHABAKHECE_OCFPDDHAHCA_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define PPHABAKHECE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PPHABAKHECE_TypeDefinitionIndex = 13829;

struct alignas(4) PPHABAKHECE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPHABAKHECE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PPHABAKHECE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPHABAKHECE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPHABAKHECE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NJOCNIONHIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_NJOCNIONHIE_OFFSET))(this);
	}

	::System::String* KJCODHAJAGF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_KJCODHAJAGF_OFFSET))(this);
	}

	::System::String* JPOBJMFHJNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_JPOBJMFHJNN_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::Int32 BGPMNAKHNHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_BGPMNAKHNHM_OFFSET))(this);
	}

	::System::Int32 IPHDKNBODKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_IPHDKNBODKA_OFFSET))(this);
	}

	::System::Int32 HALJPIBGJKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_HALJPIBGJKB_OFFSET))(this);
	}

	::System::Int32 CAELFOHNANM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_CAELFOHNANM_OFFSET))(this);
	}

	::System::Int32 OCFPDDHAHCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_OCFPDDHAHCA_OFFSET))(this);
	}

	/*
	static ::PPHABAKHECE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PPHABAKHECE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PPHABAKHECE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MNFJEFDPJAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_MNFJEFDPJAF_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 LLHJPHEGLOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPHABAKHECE_LLHJPHEGLOL_OFFSET))(this);
	}
};

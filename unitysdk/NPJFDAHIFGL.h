#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NPJFDAHIFGL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D546B70)
#define NPJFDAHIFGL_BABPKDCFHIM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NPJFDAHIFGL_DBLEMNKFOGE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define NPJFDAHIFGL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NPJFDAHIFGL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPJFDAHIFGL_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NPJFDAHIFGL_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x796130)
#define NPJFDAHIFGL_IMEMMKGGPPA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define NPJFDAHIFGL_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x79F410)
#define NPJFDAHIFGL_OBOLMHMHGHP_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define NPJFDAHIFGL_PPLIPHAAMKD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NPJFDAHIFGL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NPJFDAHIFGL_TypeDefinitionIndex = 10351;

struct alignas(4) NPJFDAHIFGL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJFDAHIFGL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPJFDAHIFGL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJFDAHIFGL_HABMNJBCMPD_OFFSET))(this);
	}

	::System::String* IMEMMKGGPPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJFDAHIFGL_IMEMMKGGPPA_OFFSET))(this);
	}

	::System::String* DBLEMNKFOGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJFDAHIFGL_DBLEMNKFOGE_OFFSET))(this);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJFDAHIFGL_LAHHCAMPHFK_OFFSET))(this);
	}

	::System::String* OBOLMHMHGHP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJFDAHIFGL_OBOLMHMHGHP_OFFSET))(this);
	}

	/*
	static ::NPJFDAHIFGL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NPJFDAHIFGL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NPJFDAHIFGL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::NPJFDAHIFGL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPJFDAHIFGL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPJFDAHIFGL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* BABPKDCFHIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJFDAHIFGL_BABPKDCFHIM_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJFDAHIFGL_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 PPLIPHAAMKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPJFDAHIFGL_PPLIPHAAMKD_OFFSET))(this);
	}
};

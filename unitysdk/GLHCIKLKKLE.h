#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GLHCIKLKKLE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17802450)
#define GLHCIKLKKLE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GLHCIKLKKLE_CNIBDGAMBFF_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define GLHCIKLKKLE_FFLJIEBNDNM_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define GLHCIKLKKLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GLHCIKLKKLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GLHCIKLKKLE_HCLAKCGFMEE_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define GLHCIKLKKLE_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GLHCIKLKKLE_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GLHCIKLKKLE_KJCODHAJAGF_OFFSET UNITYSDK_OFFSET(0x79F410)
#define GLHCIKLKKLE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define GLHCIKLKKLE_LCEGBHIMMLK_OFFSET UNITYSDK_OFFSET(0x7A2220)
#define GLHCIKLKKLE_MFIOBHDCAKJ_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define GLHCIKLKKLE_MFLIDILACHP_OFFSET UNITYSDK_OFFSET(0x7A7BF0)
#define GLHCIKLKKLE_MHGKFCKHKGO_OFFSET UNITYSDK_OFFSET(0x79B560)
#define GLHCIKLKKLE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GLHCIKLKKLE_TypeDefinitionIndex = 14366;

struct alignas(4) GLHCIKLKKLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLHCIKLKKLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MHGKFCKHKGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_MHGKFCKHKGO_OFFSET))(this);
	}

	::System::Boolean HCLAKCGFMEE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_HCLAKCGFMEE_OFFSET))(this);
	}

	::System::String* KJCODHAJAGF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_KJCODHAJAGF_OFFSET))(this);
	}

	::System::Boolean FFLJIEBNDNM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_FFLJIEBNDNM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean LCEGBHIMMLK(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_LCEGBHIMMLK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean MFLIDILACHP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_MFLIDILACHP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GLHCIKLKKLE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GLHCIKLKKLE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MFIOBHDCAKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_MFIOBHDCAKJ_OFFSET))(this);
	}

	/*
	::GLHCIKLKKLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLHCIKLKKLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Int32 CNIBDGAMBFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_CNIBDGAMBFF_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHCIKLKKLE_BHPEICEOEGE_OFFSET))(this);
	}
};

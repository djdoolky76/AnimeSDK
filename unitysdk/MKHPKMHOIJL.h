#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MKHPKMHOIJL_AGHNLGBILGE_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define MKHPKMHOIJL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E778090)
#define MKHPKMHOIJL_CAJPIBOLHAG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define MKHPKMHOIJL_EAGKPGFMGIC_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define MKHPKMHOIJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MKHPKMHOIJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKHPKMHOIJL_HFEPOICMAHJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MKHPKMHOIJL_HMHGPOPJBGD_OFFSET UNITYSDK_OFFSET(0x79B350)
#define MKHPKMHOIJL_LPIFPFNPJPD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define MKHPKMHOIJL_NODGIKFPLGH_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define MKHPKMHOIJL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MKHPKMHOIJL_TypeDefinitionIndex = 13920;

struct alignas(4) MKHPKMHOIJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHPKMHOIJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKHPKMHOIJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HFEPOICMAHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHPKMHOIJL_HFEPOICMAHJ_OFFSET))(this);
	}

	/*
	static ::MKHPKMHOIJL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MKHPKMHOIJL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MKHPKMHOIJL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean HMHGPOPJBGD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MKHPKMHOIJL_HMHGPOPJBGD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* CAJPIBOLHAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHPKMHOIJL_CAJPIBOLHAG_OFFSET))(this);
	}

	::System::Int32 NODGIKFPLGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHPKMHOIJL_NODGIKFPLGH_OFFSET))(this);
	}

	::System::Int32 AGHNLGBILGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHPKMHOIJL_AGHNLGBILGE_OFFSET))(this);
	}

	::System::Boolean EAGKPGFMGIC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MKHPKMHOIJL_EAGKPGFMGIC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::MKHPKMHOIJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKHPKMHOIJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKHPKMHOIJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LPIFPFNPJPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHPKMHOIJL_LPIFPFNPJPD_OFFSET))(this);
	}
};

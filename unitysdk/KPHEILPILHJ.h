#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KPHEILPILHJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149732C0)
#define KPHEILPILHJ_BGEALOMPBEH_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define KPHEILPILHJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KPHEILPILHJ_CGHNKAODNCP_OFFSET UNITYSDK_OFFSET(0x79A3B0)
#define KPHEILPILHJ_ENCEKOMNNPN_OFFSET UNITYSDK_OFFSET(0x79F910)
#define KPHEILPILHJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KPHEILPILHJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPHEILPILHJ_GMHPHCHBPMN_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define KPHEILPILHJ_HOHCBMMOBDI_OFFSET UNITYSDK_OFFSET(0x7A7A40)
#define KPHEILPILHJ_HPKLKCNLNIA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KPHEILPILHJ_KBHKCHCICBB_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define KPHEILPILHJ_KJKNCOPJKBC_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define KPHEILPILHJ_NINNPMIBLDB_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define KPHEILPILHJ_OMNNIPFLBGG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define KPHEILPILHJ_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KPHEILPILHJ_PLNEMOPBPGH_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define KPHEILPILHJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KPHEILPILHJ_TypeDefinitionIndex = 10345;

struct alignas(4) KPHEILPILHJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPHEILPILHJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OMNNIPFLBGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_OMNNIPFLBGG_OFFSET))(this);
	}

	/*
	static ::KPHEILPILHJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KPHEILPILHJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KPHEILPILHJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::String* PLNEMOPBPGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_PLNEMOPBPGH_OFFSET))(this);
	}

	::System::String* BGEALOMPBEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_BGEALOMPBEH_OFFSET))(this);
	}

	::System::Boolean HOHCBMMOBDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_HOHCBMMOBDI_OFFSET))(this);
	}

	::System::String* KJKNCOPJKBC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_KJKNCOPJKBC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::KPHEILPILHJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPHEILPILHJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPHEILPILHJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* ENCEKOMNNPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_ENCEKOMNNPN_OFFSET))(this);
	}

	::System::Boolean CGHNKAODNCP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_CGHNKAODNCP_OFFSET))(this);
	}

	::System::Boolean KBHKCHCICBB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KPHEILPILHJ_KBHKCHCICBB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NINNPMIBLDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_NINNPMIBLDB_OFFSET))(this);
	}

	::System::String* HPKLKCNLNIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_HPKLKCNLNIA_OFFSET))(this);
	}

	::System::Int32 GMHPHCHBPMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHEILPILHJ_GMHPHCHBPMN_OFFSET))(this);
	}
};

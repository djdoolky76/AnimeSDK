#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CPOFPKIHAFJ_ADAKLBALHOG_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define CPOFPKIHAFJ_AENJILPAKCC_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CPOFPKIHAFJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1902BA50)
#define CPOFPKIHAFJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CPOFPKIHAFJ_BMLBGJOPNFO_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define CPOFPKIHAFJ_CPHOJFBGHMC_OFFSET UNITYSDK_OFFSET(0x79B4E0)
#define CPOFPKIHAFJ_DDDOEFGIAOH_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define CPOFPKIHAFJ_EFAJHDNPBCE_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define CPOFPKIHAFJ_FABEDHGAPKM_OFFSET UNITYSDK_OFFSET(0x79F410)
#define CPOFPKIHAFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CPOFPKIHAFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CPOFPKIHAFJ_IKIHHJCDKBJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CPOFPKIHAFJ_JJGIJDNNIOD_OFFSET UNITYSDK_OFFSET(0x796130)
#define CPOFPKIHAFJ_LBJCOOLBJKJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CPOFPKIHAFJ_NKMHNPILPPA_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define CPOFPKIHAFJ_OGEIJOMNPJJ_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define CPOFPKIHAFJ_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define CPOFPKIHAFJ_PGBBBOMJFGL_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define CPOFPKIHAFJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CPOFPKIHAFJ_TypeDefinitionIndex = 13897;

struct alignas(4) CPOFPKIHAFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BMLBGJOPNFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_BMLBGJOPNFO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* LBJCOOLBJKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_LBJCOOLBJKJ_OFFSET))(this);
	}

	::System::String* FABEDHGAPKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_FABEDHGAPKM_OFFSET))(this);
	}

	/*
	static ::CPOFPKIHAFJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CPOFPKIHAFJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OGEIJOMNPJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_OGEIJOMNPJJ_OFFSET))(this);
	}

	::System::Boolean CPHOJFBGHMC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_CPHOJFBGHMC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NKMHNPILPPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_NKMHNPILPPA_OFFSET))(this);
	}

	::System::Boolean PGBBBOMJFGL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_PGBBBOMJFGL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* IKIHHJCDKBJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_IKIHHJCDKBJ_OFFSET))(this);
	}

	::System::Boolean DDDOEFGIAOH(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_DDDOEFGIAOH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* AENJILPAKCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_AENJILPAKCC_OFFSET))(this);
	}

	::System::Int32 EFAJHDNPBCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_EFAJHDNPBCE_OFFSET))(this);
	}

	::System::Int32 JJGIJDNNIOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_JJGIJDNNIOD_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Boolean ADAKLBALHOG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_ADAKLBALHOG_OFFSET))(this);
	}

	/*
	::CPOFPKIHAFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CPOFPKIHAFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPOFPKIHAFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

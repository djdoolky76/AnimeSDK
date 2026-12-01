#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IDJPPIBAEPE_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define IDJPPIBAEPE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x176FEC00)
#define IDJPPIBAEPE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IDJPPIBAEPE_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define IDJPPIBAEPE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IDJPPIBAEPE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDJPPIBAEPE_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define IDJPPIBAEPE_HJEENBMGGPE_OFFSET UNITYSDK_OFFSET(0x79F670)
#define IDJPPIBAEPE_KHKECDNOBIM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IDJPPIBAEPE_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IDJPPIBAEPE_LJFJPAGAMKM_OFFSET UNITYSDK_OFFSET(0x79C140)
#define IDJPPIBAEPE_LNAJAMIMHEG_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define IDJPPIBAEPE_LOCOOCALBCO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define IDJPPIBAEPE_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define IDJPPIBAEPE_PDFBBBKDHHF_OFFSET UNITYSDK_OFFSET(0x796130)
#define IDJPPIBAEPE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IDJPPIBAEPE_TypeDefinitionIndex = 11835;

struct alignas(4) IDJPPIBAEPE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDJPPIBAEPE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean HJEENBMGGPE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_HJEENBMGGPE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_OBDANPDOOFP_OFFSET))(this);
	}

	::System::Int32 PDFBBBKDHHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_PDFBBBKDHHF_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Int32 KHKECDNOBIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_KHKECDNOBIM_OFFSET))(this);
	}

	/*
	static ::IDJPPIBAEPE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IDJPPIBAEPE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LNAJAMIMHEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_LNAJAMIMHEG_OFFSET))(this);
	}

	/*
	::IDJPPIBAEPE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDJPPIBAEPE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* LOCOOCALBCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_LOCOOCALBCO_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 LJFJPAGAMKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDJPPIBAEPE_LJFJPAGAMKM_OFFSET))(this);
	}
};

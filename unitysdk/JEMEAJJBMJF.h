#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JEMEAJJBMJF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18249530)
#define JEMEAJJBMJF_CHKHJBLCLCP_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JEMEAJJBMJF_EMMKMBFIJKC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JEMEAJJBMJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JEMEAJJBMJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JEMEAJJBMJF_GIFPGJAFJCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JEMEAJJBMJF_MAMDCBLFNCJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JEMEAJJBMJF_OHHMNDOEDPK_OFFSET UNITYSDK_OFFSET(0x79F390)
#define JEMEAJJBMJF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JEMEAJJBMJF_TypeDefinitionIndex = 16380;

struct alignas(4) JEMEAJJBMJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMEAJJBMJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEMEAJJBMJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OHHMNDOEDPK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMEAJJBMJF_OHHMNDOEDPK_OFFSET))(this);
	}

	::System::Int32 GIFPGJAFJCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMEAJJBMJF_GIFPGJAFJCB_OFFSET))(this);
	}

	/*
	::JEMEAJJBMJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JEMEAJJBMJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEMEAJJBMJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EMMKMBFIJKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMEAJJBMJF_EMMKMBFIJKC_OFFSET))(this);
	}

	/*
	static ::JEMEAJJBMJF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JEMEAJJBMJF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JEMEAJJBMJF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* MAMDCBLFNCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMEAJJBMJF_MAMDCBLFNCJ_OFFSET))(this);
	}

	::System::String* CHKHJBLCLCP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMEAJJBMJF_CHKHJBLCLCP_OFFSET))(this);
	}
};

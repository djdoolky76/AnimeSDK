#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CABKNJDNCNN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x179703B0)
#define CABKNJDNCNN_AMICFBJEPIL_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define CABKNJDNCNN_CIDAOIADKBL_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define CABKNJDNCNN_COJDBBHMKDD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define CABKNJDNCNN_DJDDAMNBHGB_OFFSET UNITYSDK_OFFSET(0x79F410)
#define CABKNJDNCNN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CABKNJDNCNN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CABKNJDNCNN_HGLJPNHGBGD_OFFSET UNITYSDK_OFFSET(0x79F910)
#define CABKNJDNCNN_IHLDCDJMBIE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CABKNJDNCNN_JAAHNBMOKAB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define CABKNJDNCNN_MGCEGBJKIND_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CABKNJDNCNN_NEBJJPOAEPP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CABKNJDNCNN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CABKNJDNCNN_TypeDefinitionIndex = 16465;

struct alignas(4) CABKNJDNCNN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABKNJDNCNN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CABKNJDNCNN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* JAAHNBMOKAB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABKNJDNCNN_JAAHNBMOKAB_OFFSET))(this);
	}

	::System::String* IHLDCDJMBIE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABKNJDNCNN_IHLDCDJMBIE_OFFSET))(this);
	}

	::System::String* AMICFBJEPIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABKNJDNCNN_AMICFBJEPIL_OFFSET))(this);
	}

	/*
	::CABKNJDNCNN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CABKNJDNCNN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CABKNJDNCNN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NEBJJPOAEPP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABKNJDNCNN_NEBJJPOAEPP_OFFSET))(this);
	}

	::System::String* DJDDAMNBHGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABKNJDNCNN_DJDDAMNBHGB_OFFSET))(this);
	}

	::System::String* HGLJPNHGBGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABKNJDNCNN_HGLJPNHGBGD_OFFSET))(this);
	}

	/*
	static ::CABKNJDNCNN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CABKNJDNCNN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CABKNJDNCNN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MGCEGBJKIND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CABKNJDNCNN_MGCEGBJKIND_OFFSET))(this);
	}

	::System::String* COJDBBHMKDD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABKNJDNCNN_COJDBBHMKDD_OFFSET))(this);
	}

	::System::String* CIDAOIADKBL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CABKNJDNCNN_CIDAOIADKBL_OFFSET))(this);
	}
};

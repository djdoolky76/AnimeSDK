#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GDCCDMGFOIG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1634A7F0)
#define GDCCDMGFOIG_DAADPPEIAHB_OFFSET UNITYSDK_OFFSET(0x7A8F10)
#define GDCCDMGFOIG_FINIEPAPJEB_OFFSET UNITYSDK_OFFSET(0x7AAD30)
#define GDCCDMGFOIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GDCCDMGFOIG_GEELFMKMKJF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GDCCDMGFOIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDCCDMGFOIG_IFEDFHJLJPB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define GDCCDMGFOIG_MJHJKKJMGMJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GDCCDMGFOIG_NNFANEKLOHK_OFFSET UNITYSDK_OFFSET(0x79FDC0)
#define GDCCDMGFOIG_OMHEMHDPKJA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define GDCCDMGFOIG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GDCCDMGFOIG_TypeDefinitionIndex = 11031;

struct alignas(4) GDCCDMGFOIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCCDMGFOIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDCCDMGFOIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OMHEMHDPKJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCCDMGFOIG_OMHEMHDPKJA_OFFSET))(this);
	}

	::System::String* IFEDFHJLJPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCCDMGFOIG_IFEDFHJLJPB_OFFSET))(this);
	}

	::System::String* DAADPPEIAHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCCDMGFOIG_DAADPPEIAHB_OFFSET))(this);
	}

	::System::Span_1_9011FAD97750D224<::System::Byte> FINIEPAPJEB()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCCDMGFOIG_FINIEPAPJEB_OFFSET))(this);
	}

	/*
	static ::GDCCDMGFOIG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GDCCDMGFOIG(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GDCCDMGFOIG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::GDCCDMGFOIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDCCDMGFOIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDCCDMGFOIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GEELFMKMKJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCCDMGFOIG_GEELFMKMKJF_OFFSET))(this);
	}

	::System::Boolean NNFANEKLOHK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCCDMGFOIG_NNFANEKLOHK_OFFSET))(this);
	}

	::System::String* MJHJKKJMGMJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDCCDMGFOIG_MJHJKKJMGMJ_OFFSET))(this);
	}
};

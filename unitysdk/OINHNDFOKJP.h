#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OINHNDFOKJP_ACJBJMEAFOJ_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define OINHNDFOKJP_AENGAKPPCAK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OINHNDFOKJP_AHEOOHPHKAN_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OINHNDFOKJP_AKJACJMPJON_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OINHNDFOKJP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D550F70)
#define OINHNDFOKJP_DGMOHDCANNL_OFFSET UNITYSDK_OFFSET(0x7D5990)
#define OINHNDFOKJP_EBIBFJBPBDK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OINHNDFOKJP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OINHNDFOKJP_FLAANICKFPH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OINHNDFOKJP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OINHNDFOKJP_IICNJPIDFNC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OINHNDFOKJP_JDLKNMJPNOK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OINHNDFOKJP_MDFKODLFBPK_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define OINHNDFOKJP_MIKNJEDCDHL_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define OINHNDFOKJP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OINHNDFOKJP_TypeDefinitionIndex = 9263;

struct alignas(4) OINHNDFOKJP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHNDFOKJP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OINHNDFOKJP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OINHNDFOKJP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OINHNDFOKJP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OINHNDFOKJP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* AKJACJMPJON()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHNDFOKJP_AKJACJMPJON_OFFSET))(this);
	}

	::System::Int32 IICNJPIDFNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHNDFOKJP_IICNJPIDFNC_OFFSET))(this);
	}

	::System::Int32 ACJBJMEAFOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHNDFOKJP_ACJBJMEAFOJ_OFFSET))(this);
	}

	/*
	static ::OINHNDFOKJP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OINHNDFOKJP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OINHNDFOKJP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MIKNJEDCDHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHNDFOKJP_MIKNJEDCDHL_OFFSET))(this);
	}

	::System::Int32 AHEOOHPHKAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHNDFOKJP_AHEOOHPHKAN_OFFSET))(this);
	}

	::System::Int32 EBIBFJBPBDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHNDFOKJP_EBIBFJBPBDK_OFFSET))(this);
	}

	::System::String* FLAANICKFPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHNDFOKJP_FLAANICKFPH_OFFSET))(this);
	}

	::System::String* AENGAKPPCAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHNDFOKJP_AENGAKPPCAK_OFFSET))(this);
	}

	::System::Boolean DGMOHDCANNL(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OINHNDFOKJP_DGMOHDCANNL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* JDLKNMJPNOK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OINHNDFOKJP_JDLKNMJPNOK_OFFSET))(this);
	}

	::System::Boolean MDFKODLFBPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OINHNDFOKJP_MDFKODLFBPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EDNGGDJKJNE_AKBFLFBOMNM_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EDNGGDJKJNE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16B3B390)
#define EDNGGDJKJNE_BNKKEGMDMJA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EDNGGDJKJNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EDNGGDJKJNE_GCDGHMNPKHG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EDNGGDJKJNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDNGGDJKJNE_KIHAOLDCBBA_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define EDNGGDJKJNE_MNCEICNKBNE_OFFSET UNITYSDK_OFFSET(0x79C140)
#define EDNGGDJKJNE_OANHDCDHHCP_OFFSET UNITYSDK_OFFSET(0x7AAD30)
#define EDNGGDJKJNE_OHGFBLEGJFH_OFFSET UNITYSDK_OFFSET(0x7A9030)
#define EDNGGDJKJNE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EDNGGDJKJNE_TypeDefinitionIndex = 15423;

struct alignas(4) EDNGGDJKJNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGGDJKJNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDNGGDJKJNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* BNKKEGMDMJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGGDJKJNE_BNKKEGMDMJA_OFFSET))(this);
	}

	/*
	static ::EDNGGDJKJNE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::String* GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EDNGGDJKJNE(*)(::System::Int32, ::System::String*, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EDNGGDJKJNE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* AKBFLFBOMNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGGDJKJNE_AKBFLFBOMNM_OFFSET))(this);
	}

	::System::Span_1_9011FAD97750D224<::System::Byte> OANHDCDHHCP()
	{
		return ((::System::Span_1_9011FAD97750D224<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGGDJKJNE_OANHDCDHHCP_OFFSET))(this);
	}

	::System::Int32 MNCEICNKBNE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGGDJKJNE_MNCEICNKBNE_OFFSET))(this);
	}

	::System::String* KIHAOLDCBBA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGGDJKJNE_KIHAOLDCBBA_OFFSET))(this);
	}

	/*
	::EDNGGDJKJNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDNGGDJKJNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDNGGDJKJNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* OHGFBLEGJFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGGDJKJNE_OHGFBLEGJFH_OFFSET))(this);
	}

	::System::String* GCDGHMNPKHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNGGDJKJNE_GCDGHMNPKHG_OFFSET))(this);
	}
};

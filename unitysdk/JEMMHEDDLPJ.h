#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JEMMHEDDLPJ_ACKOHGLEMNO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JEMMHEDDLPJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141E2C50)
#define JEMMHEDDLPJ_DJDFJACBILE_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JEMMHEDDLPJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JEMMHEDDLPJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JEMMHEDDLPJ_HIIDNBFAHEH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JEMMHEDDLPJ_HJFFBEBFKAH_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define JEMMHEDDLPJ_ICNLFGHDANE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JEMMHEDDLPJ_KJACHEENKCC_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define JEMMHEDDLPJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JEMMHEDDLPJ_TypeDefinitionIndex = 13843;

struct alignas(4) JEMMHEDDLPJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMMHEDDLPJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEMMHEDDLPJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JEMMHEDDLPJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JEMMHEDDLPJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JEMMHEDDLPJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HJFFBEBFKAH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMMHEDDLPJ_HJFFBEBFKAH_OFFSET))(this);
	}

	::System::Int32 ICNLFGHDANE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMMHEDDLPJ_ICNLFGHDANE_OFFSET))(this);
	}

	::System::Boolean KJACHEENKCC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMMHEDDLPJ_KJACHEENKCC_OFFSET))(this);
	}

	::System::Int32 ACKOHGLEMNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMMHEDDLPJ_ACKOHGLEMNO_OFFSET))(this);
	}

	::System::String* DJDFJACBILE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMMHEDDLPJ_DJDFJACBILE_OFFSET))(this);
	}

	::System::Int32 HIIDNBFAHEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEMMHEDDLPJ_HIIDNBFAHEH_OFFSET))(this);
	}

	/*
	static ::JEMMHEDDLPJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JEMMHEDDLPJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JEMMHEDDLPJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};

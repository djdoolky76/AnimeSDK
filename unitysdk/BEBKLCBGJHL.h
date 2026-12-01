#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BEBKLCBGJHL_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BEBKLCBGJHL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CDC810)
#define BEBKLCBGJHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BEBKLCBGJHL_FPMKGLINDNM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BEBKLCBGJHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BEBKLCBGJHL_HJFJFMBBJGA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BEBKLCBGJHL_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BEBKLCBGJHL_KNJKFPDNBMA_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BEBKLCBGJHL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BEBKLCBGJHL_TypeDefinitionIndex = 10572;

struct alignas(4) BEBKLCBGJHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKLCBGJHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEBKLCBGJHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BEBKLCBGJHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEBKLCBGJHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEBKLCBGJHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* KNJKFPDNBMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKLCBGJHL_KNJKFPDNBMA_OFFSET))(this);
	}

	::System::String* HJFJFMBBJGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKLCBGJHL_HJFJFMBBJGA_OFFSET))(this);
	}

	/*
	static ::BEBKLCBGJHL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BEBKLCBGJHL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BEBKLCBGJHL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKLCBGJHL_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKLCBGJHL_HLNMHAPKNIL_OFFSET))(this);
	}

	::System::String* FPMKGLINDNM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBKLCBGJHL_FPMKGLINDNM_OFFSET))(this);
	}
};

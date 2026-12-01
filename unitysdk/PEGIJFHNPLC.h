#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PEGIJFHNPLC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB96230)
#define PEGIJFHNPLC_CILAKBFPLDC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PEGIJFHNPLC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PEGIJFHNPLC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PEGIJFHNPLC_KFPGOBDBGFD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PEGIJFHNPLC_MGAPKGLANAE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PEGIJFHNPLC_PKDIBGIPMEB_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define PEGIJFHNPLC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PEGIJFHNPLC_TypeDefinitionIndex = 9593;

struct alignas(4) PEGIJFHNPLC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGIJFHNPLC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEGIJFHNPLC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* CILAKBFPLDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGIJFHNPLC_CILAKBFPLDC_OFFSET))(this);
	}

	::System::String* PKDIBGIPMEB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGIJFHNPLC_PKDIBGIPMEB_OFFSET))(this);
	}

	::System::Int32 MGAPKGLANAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGIJFHNPLC_MGAPKGLANAE_OFFSET))(this);
	}

	/*
	static ::PEGIJFHNPLC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 LBPELGNLGNO, ::System::Int32 JJGANCLCLCJ, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PEGIJFHNPLC(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PEGIJFHNPLC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, LBPELGNLGNO, JJGANCLCLCJ, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::PEGIJFHNPLC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEGIJFHNPLC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEGIJFHNPLC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KFPGOBDBGFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGIJFHNPLC_KFPGOBDBGFD_OFFSET))(this);
	}
};

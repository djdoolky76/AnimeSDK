#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HHBFCFFHBHO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x188F9880)
#define HHBFCFFHBHO_BKPAFIKDNNA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HHBFCFFHBHO_FEMCFEADPNK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HHBFCFFHBHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HHBFCFFHBHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HHBFCFFHBHO_HKIBAEMEEHP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HHBFCFFHBHO_IMHPIKMOEEI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HHBFCFFHBHO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HHBFCFFHBHO_TypeDefinitionIndex = 11950;

struct alignas(4) HHBFCFFHBHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBFCFFHBHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HHBFCFFHBHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FEMCFEADPNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBFCFFHBHO_FEMCFEADPNK_OFFSET))(this);
	}

	::System::String* IMHPIKMOEEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBFCFFHBHO_IMHPIKMOEEI_OFFSET))(this);
	}

	::System::String* BKPAFIKDNNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBFCFFHBHO_BKPAFIKDNNA_OFFSET))(this);
	}

	/*
	::HHBFCFFHBHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HHBFCFFHBHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HHBFCFFHBHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HKIBAEMEEHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBFCFFHBHO_HKIBAEMEEHP_OFFSET))(this);
	}

	/*
	static ::HHBFCFFHBHO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HHBFCFFHBHO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HHBFCFFHBHO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};

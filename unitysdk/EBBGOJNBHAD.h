#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EBBGOJNBHAD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x179895B0)
#define EBBGOJNBHAD_EKBJFJKAIGL_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EBBGOJNBHAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EBBGOJNBHAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBBGOJNBHAD_HLBENMCOAPH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EBBGOJNBHAD_KKMDJCLOEAG_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EBBGOJNBHAD_KPADMLGAIIB_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define EBBGOJNBHAD_LGKAHBJCJAM_OFFSET UNITYSDK_OFFSET(0x79F910)
#define EBBGOJNBHAD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EBBGOJNBHAD_TypeDefinitionIndex = 15091;

struct alignas(4) EBBGOJNBHAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBGOJNBHAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBBGOJNBHAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EBBGOJNBHAD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EBBGOJNBHAD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EBBGOJNBHAD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HLBENMCOAPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBGOJNBHAD_HLBENMCOAPH_OFFSET))(this);
	}

	::System::String* KPADMLGAIIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBGOJNBHAD_KPADMLGAIIB_OFFSET))(this);
	}

	::System::String* LGKAHBJCJAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBGOJNBHAD_LGKAHBJCJAM_OFFSET))(this);
	}

	/*
	::EBBGOJNBHAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBBGOJNBHAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBBGOJNBHAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EKBJFJKAIGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBGOJNBHAD_EKBJFJKAIGL_OFFSET))(this);
	}

	::System::Int32 KKMDJCLOEAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBBGOJNBHAD_KKMDJCLOEAG_OFFSET))(this);
	}
};

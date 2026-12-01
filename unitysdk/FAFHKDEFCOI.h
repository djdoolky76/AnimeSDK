#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FAFHKDEFCOI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C136F0)
#define FAFHKDEFCOI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FAFHKDEFCOI_BKDMPMJLGDK_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FAFHKDEFCOI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FAFHKDEFCOI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FAFHKDEFCOI_PAMBMMDIONK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FAFHKDEFCOI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FAFHKDEFCOI_TypeDefinitionIndex = 17626;

struct alignas(4) FAFHKDEFCOI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFHKDEFCOI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAFHKDEFCOI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFHKDEFCOI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* BKDMPMJLGDK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFHKDEFCOI_BKDMPMJLGDK_OFFSET))(this);
	}

	/*
	::FAFHKDEFCOI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAFHKDEFCOI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAFHKDEFCOI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PAMBMMDIONK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFHKDEFCOI_PAMBMMDIONK_OFFSET))(this);
	}

	/*
	static ::FAFHKDEFCOI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FAFHKDEFCOI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FAFHKDEFCOI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};

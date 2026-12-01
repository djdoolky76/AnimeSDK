#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OOFIDENDAHP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB9BB10)
#define OOFIDENDAHP_CIJAPFGEICJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OOFIDENDAHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OOFIDENDAHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOFIDENDAHP_OIOHAIBLGAP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OOFIDENDAHP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OOFIDENDAHP_TypeDefinitionIndex = 16456;

struct alignas(4) OOFIDENDAHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFIDENDAHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOFIDENDAHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OIOHAIBLGAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFIDENDAHP_OIOHAIBLGAP_OFFSET))(this);
	}

	/*
	static ::OOFIDENDAHP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OOFIDENDAHP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OOFIDENDAHP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 CIJAPFGEICJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFIDENDAHP_CIJAPFGEICJ_OFFSET))(this);
	}

	/*
	::OOFIDENDAHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOFIDENDAHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOFIDENDAHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MKOKNKGOPOC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB6D4C0)
#define MKOKNKGOPOC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MKOKNKGOPOC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKOKNKGOPOC_HMNKJLJDAAC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MKOKNKGOPOC_JDHCLDFDPOC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MKOKNKGOPOC_NMIMPBMCKNP_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MKOKNKGOPOC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MKOKNKGOPOC_TypeDefinitionIndex = 17232;

struct alignas(4) MKOKNKGOPOC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKOKNKGOPOC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKOKNKGOPOC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MKOKNKGOPOC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKOKNKGOPOC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKOKNKGOPOC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JDHCLDFDPOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKOKNKGOPOC_JDHCLDFDPOC_OFFSET))(this);
	}

	::System::Int32 HMNKJLJDAAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKOKNKGOPOC_HMNKJLJDAAC_OFFSET))(this);
	}

	/*
	static ::MKOKNKGOPOC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MKOKNKGOPOC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MKOKNKGOPOC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NMIMPBMCKNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKOKNKGOPOC_NMIMPBMCKNP_OFFSET))(this);
	}
};

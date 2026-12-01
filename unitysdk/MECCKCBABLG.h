#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MECCKCBABLG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB69540)
#define MECCKCBABLG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MECCKCBABLG_EBOIIHBPNJE_OFFSET UNITYSDK_OFFSET(0x7AB0B0)
#define MECCKCBABLG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MECCKCBABLG_GCMKOCMADGA_OFFSET UNITYSDK_OFFSET(0x7AB100)
#define MECCKCBABLG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MECCKCBABLG_JDMJJOLOPED_OFFSET UNITYSDK_OFFSET(0x796130)
#define MECCKCBABLG_KHCMCMLCIJE_OFFSET UNITYSDK_OFFSET(0x7D32B0)
#define MECCKCBABLG_OHINMANJEAB_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define MECCKCBABLG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MECCKCBABLG_TypeDefinitionIndex = 14237;

struct alignas(4) MECCKCBABLG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MECCKCBABLG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MECCKCBABLG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Single EBOIIHBPNJE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MECCKCBABLG_EBOIIHBPNJE_OFFSET))(this);
	}

	::System::Single GCMKOCMADGA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MECCKCBABLG_GCMKOCMADGA_OFFSET))(this);
	}

	::System::Single KHCMCMLCIJE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MECCKCBABLG_KHCMCMLCIJE_OFFSET))(this);
	}

	/*
	::MECCKCBABLG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MECCKCBABLG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MECCKCBABLG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MECCKCBABLG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MECCKCBABLG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MECCKCBABLG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MECCKCBABLG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JDMJJOLOPED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MECCKCBABLG_JDMJJOLOPED_OFFSET))(this);
	}

	::System::Int32 OHINMANJEAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MECCKCBABLG_OHINMANJEAB_OFFSET))(this);
	}
};

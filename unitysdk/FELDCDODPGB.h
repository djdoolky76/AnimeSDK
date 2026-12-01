#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGIGPIGAONB.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FELDCDODPGB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x169292D0)
#define FELDCDODPGB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FELDCDODPGB_CMPMFOGDELH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FELDCDODPGB_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FELDCDODPGB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FELDCDODPGB_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FELDCDODPGB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FELDCDODPGB_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FELDCDODPGB_LPCGEEIIPGP_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define FELDCDODPGB_NDOAEJGJPGK_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define FELDCDODPGB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FELDCDODPGB_TypeDefinitionIndex = 14523;

struct alignas(4) FELDCDODPGB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDCDODPGB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FELDCDODPGB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CMPMFOGDELH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDCDODPGB_CMPMFOGDELH_OFFSET))(this);
	}

	/*
	static ::FELDCDODPGB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FELDCDODPGB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FELDCDODPGB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDCDODPGB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDCDODPGB_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 LPCGEEIIPGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDCDODPGB_LPCGEEIIPGP_OFFSET))(this);
	}

	::AGIGPIGAONB ELNBPOACCMK()
	{
		return ((::AGIGPIGAONB(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDCDODPGB_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FELDCDODPGB_JPDDLCJENPO_OFFSET))(this);
	}

	/*
	::FELDCDODPGB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FELDCDODPGB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FELDCDODPGB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean NDOAEJGJPGK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FELDCDODPGB_NDOAEJGJPGK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

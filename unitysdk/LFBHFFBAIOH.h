#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LFBHFFBAIOH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158D2260)
#define LFBHFFBAIOH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LFBHFFBAIOH_COAPCOANDGC_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define LFBHFFBAIOH_DOEGEICCHJF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LFBHFFBAIOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LFBHFFBAIOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LFBHFFBAIOH_IJLIHECIMBC_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define LFBHFFBAIOH_LHFBBKOBHFG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LFBHFFBAIOH_MFJAMPJPHJO_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define LFBHFFBAIOH_NBKEEIJHMDN_OFFSET UNITYSDK_OFFSET(0x79B350)
#define LFBHFFBAIOH_OADICCCPIIL_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define LFBHFFBAIOH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LFBHFFBAIOH_TypeDefinitionIndex = 17458;

struct alignas(4) LFBHFFBAIOH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBHFFBAIOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFBHFFBAIOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LHFBBKOBHFG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBHFFBAIOH_LHFBBKOBHFG_OFFSET))(this);
	}

	/*
	static ::LFBHFFBAIOH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LFBHFFBAIOH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LFBHFFBAIOH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DOEGEICCHJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBHFFBAIOH_DOEGEICCHJF_OFFSET))(this);
	}

	::System::Boolean MFJAMPJPHJO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBHFFBAIOH_MFJAMPJPHJO_OFFSET))(this);
	}

	/*
	::LFBHFFBAIOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFBHFFBAIOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFBHFFBAIOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OADICCCPIIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBHFFBAIOH_OADICCCPIIL_OFFSET))(this);
	}

	::System::Int32 IJLIHECIMBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBHFFBAIOH_IJLIHECIMBC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBHFFBAIOH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean NBKEEIJHMDN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LFBHFFBAIOH_NBKEEIJHMDN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 COAPCOANDGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFBHFFBAIOH_COAPCOANDGC_OFFSET))(this);
	}
};

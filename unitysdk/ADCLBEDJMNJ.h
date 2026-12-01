#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ADCLBEDJMNJ_AHJNLHPEBIO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define ADCLBEDJMNJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1532BD80)
#define ADCLBEDJMNJ_DDPPDAHPOMK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ADCLBEDJMNJ_DMKIKMKKGJL_OFFSET UNITYSDK_OFFSET(0x7A7BF0)
#define ADCLBEDJMNJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ADCLBEDJMNJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADCLBEDJMNJ_ICJNELDIILA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ADCLBEDJMNJ_IOBNFIFAFHA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ADCLBEDJMNJ_JAOCAIAGFDE_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define ADCLBEDJMNJ_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define ADCLBEDJMNJ_PDHLLJOEJDH_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define ADCLBEDJMNJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ADCLBEDJMNJ_TypeDefinitionIndex = 15984;

struct alignas(4) ADCLBEDJMNJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ADCLBEDJMNJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADCLBEDJMNJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean DMKIKMKKGJL(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ_DMKIKMKKGJL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::String* AHJNLHPEBIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ_AHJNLHPEBIO_OFFSET))(this);
	}

	::System::Int32 PDHLLJOEJDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ_PDHLLJOEJDH_OFFSET))(this);
	}

	::System::String* DDPPDAHPOMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ_DDPPDAHPOMK_OFFSET))(this);
	}

	::System::String* IOBNFIFAFHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ_IOBNFIFAFHA_OFFSET))(this);
	}

	::System::Int32 JAOCAIAGFDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ_JAOCAIAGFDE_OFFSET))(this);
	}

	/*
	static ::ADCLBEDJMNJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ADCLBEDJMNJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ICJNELDIILA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCLBEDJMNJ_ICJNELDIILA_OFFSET))(this);
	}
};

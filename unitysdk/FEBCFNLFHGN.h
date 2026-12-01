#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OKENAACDFJB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEBCFNLFHGN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FEBCFNLFHGN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FEBCFNLFHGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86C420)
#define FEBCFNLFHGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FEBCFNLFHGN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86C410)
#define FEBCFNLFHGN_IGDGHENFKKF_1_OFFSET UNITYSDK_OFFSET(0x190D2720)
#define FEBCFNLFHGN_IGDGHENFKKF_OFFSET UNITYSDK_OFFSET(0x190D26B0)
#define FEBCFNLFHGN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86C460)
#define FEBCFNLFHGN___INIT_OFFSET UNITYSDK_OFFSET(0x86C3F0)

inline static constexpr unsigned int FEBCFNLFHGN_TypeDefinitionIndex = 16927;

struct alignas(8) FEBCFNLFHGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBCFNLFHGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEBCFNLFHGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OKENAACDFJB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKENAACDFJB&, ::System::Int32&))((::PBYTE)hIl2Cpp + FEBCFNLFHGN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBCFNLFHGN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FEBCFNLFHGN IGDGHENFKKF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEBCFNLFHGN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEBCFNLFHGN_IGDGHENFKKF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::FEBCFNLFHGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEBCFNLFHGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEBCFNLFHGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBCFNLFHGN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FEBCFNLFHGN IGDGHENFKKF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FEBCFNLFHGN CCPFNEJPEPE)
	{
		return ((::FEBCFNLFHGN(*)(::FlatBuffers::ByteBuffer*, ::FEBCFNLFHGN))((::PBYTE)hIl2Cpp + FEBCFNLFHGN_IGDGHENFKKF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OKENAACDFJB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKENAACDFJB&))((::PBYTE)hIl2Cpp + FEBCFNLFHGN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

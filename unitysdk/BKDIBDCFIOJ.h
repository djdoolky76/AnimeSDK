#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGMDGOMIDFJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BKDIBDCFIOJ_DNPKELJKPKA_1_OFFSET UNITYSDK_OFFSET(0x185F7D10)
#define BKDIBDCFIOJ_DNPKELJKPKA_OFFSET UNITYSDK_OFFSET(0x185F7CC0)
#define BKDIBDCFIOJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BKDIBDCFIOJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BKDIBDCFIOJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define BKDIBDCFIOJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BKDIBDCFIOJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BKDIBDCFIOJ_TypeDefinitionIndex = 10601;

struct alignas(8) BKDIBDCFIOJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDIBDCFIOJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKDIBDCFIOJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BKDIBDCFIOJ DNPKELJKPKA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKDIBDCFIOJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKDIBDCFIOJ_DNPKELJKPKA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKDIBDCFIOJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BKDIBDCFIOJ DNPKELJKPKA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BKDIBDCFIOJ CCPFNEJPEPE)
	{
		return ((::BKDIBDCFIOJ(*)(::FlatBuffers::ByteBuffer*, ::BKDIBDCFIOJ))((::PBYTE)hIl2Cpp + BKDIBDCFIOJ_DNPKELJKPKA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BKDIBDCFIOJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BKDIBDCFIOJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BKDIBDCFIOJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PGMDGOMIDFJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PGMDGOMIDFJ&))((::PBYTE)hIl2Cpp + BKDIBDCFIOJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

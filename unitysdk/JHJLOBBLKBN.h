#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CKGPLGGFNPO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JHJLOBBLKBN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JHJLOBBLKBN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JHJLOBBLKBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x812430)
#define JHJLOBBLKBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHJLOBBLKBN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x812420)
#define JHJLOBBLKBN_MMBIBCFNEEB_1_OFFSET UNITYSDK_OFFSET(0x16C44A60)
#define JHJLOBBLKBN_MMBIBCFNEEB_OFFSET UNITYSDK_OFFSET(0x16C449F0)
#define JHJLOBBLKBN___INIT_OFFSET UNITYSDK_OFFSET(0x812400)

inline static constexpr unsigned int JHJLOBBLKBN_TypeDefinitionIndex = 12240;

struct alignas(8) JHJLOBBLKBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJLOBBLKBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHJLOBBLKBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJLOBBLKBN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CKGPLGGFNPO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CKGPLGGFNPO&))((::PBYTE)hIl2Cpp + JHJLOBBLKBN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJLOBBLKBN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::JHJLOBBLKBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHJLOBBLKBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHJLOBBLKBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JHJLOBBLKBN MMBIBCFNEEB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHJLOBBLKBN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHJLOBBLKBN_MMBIBCFNEEB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JHJLOBBLKBN MMBIBCFNEEB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JHJLOBBLKBN CCPFNEJPEPE)
	{
		return ((::JHJLOBBLKBN(*)(::FlatBuffers::ByteBuffer*, ::JHJLOBBLKBN))((::PBYTE)hIl2Cpp + JHJLOBBLKBN_MMBIBCFNEEB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

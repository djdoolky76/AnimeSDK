#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NJAPDFNGCPB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GFBHEPMAEAH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GFBHEPMAEAH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GFBHEPMAEAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82C4D0)
#define GFBHEPMAEAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GFBHEPMAEAH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82C4B0)
#define GFBHEPMAEAH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82C4C0)
#define GFBHEPMAEAH_KBOJKBKIGNO_1_OFFSET UNITYSDK_OFFSET(0x177FC2A0)
#define GFBHEPMAEAH_KBOJKBKIGNO_OFFSET UNITYSDK_OFFSET(0x177FC200)
#define GFBHEPMAEAH___INIT_OFFSET UNITYSDK_OFFSET(0x82C490)

inline static constexpr unsigned int GFBHEPMAEAH_TypeDefinitionIndex = 17867;

struct alignas(8) GFBHEPMAEAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBHEPMAEAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFBHEPMAEAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBHEPMAEAH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NJAPDFNGCPB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJAPDFNGCPB&, ::System::Int32&))((::PBYTE)hIl2Cpp + GFBHEPMAEAH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GFBHEPMAEAH KBOJKBKIGNO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GFBHEPMAEAH CCPFNEJPEPE)
	{
		return ((::GFBHEPMAEAH(*)(::FlatBuffers::ByteBuffer*, ::GFBHEPMAEAH))((::PBYTE)hIl2Cpp + GFBHEPMAEAH_KBOJKBKIGNO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NJAPDFNGCPB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJAPDFNGCPB&))((::PBYTE)hIl2Cpp + GFBHEPMAEAH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFBHEPMAEAH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GFBHEPMAEAH KBOJKBKIGNO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFBHEPMAEAH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFBHEPMAEAH_KBOJKBKIGNO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GFBHEPMAEAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFBHEPMAEAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFBHEPMAEAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

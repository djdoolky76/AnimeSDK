#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IOOOLMMONON.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ICBFGHBABMG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ICBFGHBABMG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ICBFGHBABMG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x848EC0)
#define ICBFGHBABMG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICBFGHBABMG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x848EB0)
#define ICBFGHBABMG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x848F00)
#define ICBFGHBABMG_MBNLNKOOAJJ_1_OFFSET UNITYSDK_OFFSET(0x18239C20)
#define ICBFGHBABMG_MBNLNKOOAJJ_OFFSET UNITYSDK_OFFSET(0x18239BC0)
#define ICBFGHBABMG___INIT_OFFSET UNITYSDK_OFFSET(0x848E90)

inline static constexpr unsigned int ICBFGHBABMG_TypeDefinitionIndex = 17347;

struct alignas(8) ICBFGHBABMG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICBFGHBABMG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICBFGHBABMG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IOOOLMMONON& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOOOLMMONON&))((::PBYTE)hIl2Cpp + ICBFGHBABMG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IOOOLMMONON& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOOOLMMONON&, ::System::Int32&))((::PBYTE)hIl2Cpp + ICBFGHBABMG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::ICBFGHBABMG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICBFGHBABMG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICBFGHBABMG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICBFGHBABMG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ICBFGHBABMG MBNLNKOOAJJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ICBFGHBABMG CCPFNEJPEPE)
	{
		return ((::ICBFGHBABMG(*)(::FlatBuffers::ByteBuffer*, ::ICBFGHBABMG))((::PBYTE)hIl2Cpp + ICBFGHBABMG_MBNLNKOOAJJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICBFGHBABMG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ICBFGHBABMG MBNLNKOOAJJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICBFGHBABMG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICBFGHBABMG_MBNLNKOOAJJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

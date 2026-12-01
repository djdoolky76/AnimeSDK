#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GEHFKKEOCBM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEPOHAFCJLN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MEPOHAFCJLN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MEPOHAFCJLN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x934E90)
#define MEPOHAFCJLN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEPOHAFCJLN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x934ED0)
#define MEPOHAFCJLN_IGJFABHINJI_1_OFFSET UNITYSDK_OFFSET(0x1EB2CBE0)
#define MEPOHAFCJLN_IGJFABHINJI_OFFSET UNITYSDK_OFFSET(0x1EB2CAA0)
#define MEPOHAFCJLN___INIT_OFFSET UNITYSDK_OFFSET(0x934E70)

inline static constexpr unsigned int MEPOHAFCJLN_TypeDefinitionIndex = 16280;

struct alignas(8) MEPOHAFCJLN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPOHAFCJLN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEPOHAFCJLN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MEPOHAFCJLN IGJFABHINJI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MEPOHAFCJLN CCPFNEJPEPE)
	{
		return ((::MEPOHAFCJLN(*)(::FlatBuffers::ByteBuffer*, ::MEPOHAFCJLN))((::PBYTE)hIl2Cpp + MEPOHAFCJLN_IGJFABHINJI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GEHFKKEOCBM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GEHFKKEOCBM&))((::PBYTE)hIl2Cpp + MEPOHAFCJLN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MEPOHAFCJLN IGJFABHINJI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEPOHAFCJLN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEPOHAFCJLN_IGJFABHINJI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::MEPOHAFCJLN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEPOHAFCJLN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEPOHAFCJLN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPOHAFCJLN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEPOHAFCJLN_ELHEGLOJKPK_OFFSET))(this);
	}
};

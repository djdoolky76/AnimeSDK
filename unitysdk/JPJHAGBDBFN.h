#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DANCEMLAGLF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JPJHAGBDBFN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JPJHAGBDBFN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JPJHAGBDBFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3AC0)
#define JPJHAGBDBFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JPJHAGBDBFN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7E3AA0)
#define JPJHAGBDBFN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3AB0)
#define JPJHAGBDBFN_NDALHDFIJGH_1_OFFSET UNITYSDK_OFFSET(0x158C6770)
#define JPJHAGBDBFN_NDALHDFIJGH_OFFSET UNITYSDK_OFFSET(0x158C66D0)
#define JPJHAGBDBFN___INIT_OFFSET UNITYSDK_OFFSET(0x7E3A80)

inline static constexpr unsigned int JPJHAGBDBFN_TypeDefinitionIndex = 16451;

struct alignas(8) JPJHAGBDBFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJHAGBDBFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPJHAGBDBFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 NKNFIFLPMIP, ::System::Int32 JFANLBPKKKC, ::DANCEMLAGLF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::DANCEMLAGLF&, ::System::Int32&))((::PBYTE)hIl2Cpp + JPJHAGBDBFN_IANIECCBACE_OFFSET))(this, NKNFIFLPMIP, JFANLBPKKKC, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJHAGBDBFN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JPJHAGBDBFN NDALHDFIJGH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JPJHAGBDBFN CCPFNEJPEPE)
	{
		return ((::JPJHAGBDBFN(*)(::FlatBuffers::ByteBuffer*, ::JPJHAGBDBFN))((::PBYTE)hIl2Cpp + JPJHAGBDBFN_NDALHDFIJGH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DANCEMLAGLF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DANCEMLAGLF&))((::PBYTE)hIl2Cpp + JPJHAGBDBFN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJHAGBDBFN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JPJHAGBDBFN NDALHDFIJGH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPJHAGBDBFN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPJHAGBDBFN_NDALHDFIJGH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JPJHAGBDBFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPJHAGBDBFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPJHAGBDBFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

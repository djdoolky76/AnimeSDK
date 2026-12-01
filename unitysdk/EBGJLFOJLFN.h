#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KAONLFCDJCE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EBGJLFOJLFN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EBGJLFOJLFN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EBGJLFOJLFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86F100)
#define EBGJLFOJLFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBGJLFOJLFN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86F0E0)
#define EBGJLFOJLFN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86F0F0)
#define EBGJLFOJLFN_OJNNKEGPNGG_1_OFFSET UNITYSDK_OFFSET(0x19352EF0)
#define EBGJLFOJLFN_OJNNKEGPNGG_OFFSET UNITYSDK_OFFSET(0x19352BD0)
#define EBGJLFOJLFN___INIT_OFFSET UNITYSDK_OFFSET(0x86F0C0)

inline static constexpr unsigned int EBGJLFOJLFN_TypeDefinitionIndex = 16042;

struct alignas(8) EBGJLFOJLFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGJLFOJLFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBGJLFOJLFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EBGJLFOJLFN OJNNKEGPNGG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EBGJLFOJLFN CCPFNEJPEPE)
	{
		return ((::EBGJLFOJLFN(*)(::FlatBuffers::ByteBuffer*, ::EBGJLFOJLFN))((::PBYTE)hIl2Cpp + EBGJLFOJLFN_OJNNKEGPNGG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGJLFOJLFN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KAONLFCDJCE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KAONLFCDJCE&))((::PBYTE)hIl2Cpp + EBGJLFOJLFN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 NKNFIFLPMIP, ::System::Int32 HMNPCDINLMM, ::KAONLFCDJCE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::KAONLFCDJCE&, ::System::Int32&))((::PBYTE)hIl2Cpp + EBGJLFOJLFN_IANIECCBACE_OFFSET))(this, NKNFIFLPMIP, HMNPCDINLMM, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBGJLFOJLFN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::EBGJLFOJLFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBGJLFOJLFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBGJLFOJLFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EBGJLFOJLFN OJNNKEGPNGG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBGJLFOJLFN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBGJLFOJLFN_OJNNKEGPNGG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NGFIJOFPNAC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BPBCDBJMBCN_DCCJHLJHIOB_1_OFFSET UNITYSDK_OFFSET(0x19021930)
#define BPBCDBJMBCN_DCCJHLJHIOB_OFFSET UNITYSDK_OFFSET(0x190218C0)
#define BPBCDBJMBCN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BPBCDBJMBCN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BPBCDBJMBCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863190)
#define BPBCDBJMBCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BPBCDBJMBCN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x863180)
#define BPBCDBJMBCN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863170)
#define BPBCDBJMBCN___INIT_OFFSET UNITYSDK_OFFSET(0x863150)

inline static constexpr unsigned int BPBCDBJMBCN_TypeDefinitionIndex = 13094;

struct alignas(8) BPBCDBJMBCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPBCDBJMBCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPBCDBJMBCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPBCDBJMBCN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BPBCDBJMBCN DCCJHLJHIOB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPBCDBJMBCN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPBCDBJMBCN_DCCJHLJHIOB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NGFIJOFPNAC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NGFIJOFPNAC&, ::System::Int32&))((::PBYTE)hIl2Cpp + BPBCDBJMBCN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPBCDBJMBCN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BPBCDBJMBCN DCCJHLJHIOB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BPBCDBJMBCN CCPFNEJPEPE)
	{
		return ((::BPBCDBJMBCN(*)(::FlatBuffers::ByteBuffer*, ::BPBCDBJMBCN))((::PBYTE)hIl2Cpp + BPBCDBJMBCN_DCCJHLJHIOB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BPBCDBJMBCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPBCDBJMBCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPBCDBJMBCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NGFIJOFPNAC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NGFIJOFPNAC&))((::PBYTE)hIl2Cpp + BPBCDBJMBCN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

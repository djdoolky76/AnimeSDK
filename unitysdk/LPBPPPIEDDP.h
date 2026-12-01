#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DDNEIOHJGCD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPBPPPIEDDP_BOKDLNBFHPC_1_OFFSET UNITYSDK_OFFSET(0x1D7E5030)
#define LPBPPPIEDDP_BOKDLNBFHPC_OFFSET UNITYSDK_OFFSET(0x1D7E4FD0)
#define LPBPPPIEDDP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LPBPPPIEDDP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LPBPPPIEDDP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89EE90)
#define LPBPPPIEDDP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPBPPPIEDDP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89EE80)
#define LPBPPPIEDDP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89EED0)
#define LPBPPPIEDDP___INIT_OFFSET UNITYSDK_OFFSET(0x89EE60)

inline static constexpr unsigned int LPBPPPIEDDP_TypeDefinitionIndex = 9202;

struct alignas(8) LPBPPPIEDDP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBPPPIEDDP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPBPPPIEDDP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 OANDAOJEAPJ, ::System::Int32 DNDFCPEBPPJ, ::DDNEIOHJGCD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::DDNEIOHJGCD&, ::System::Int32&))((::PBYTE)hIl2Cpp + LPBPPPIEDDP_IANIECCBACE_OFFSET))(this, OANDAOJEAPJ, DNDFCPEBPPJ, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::LPBPPPIEDDP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPBPPPIEDDP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPBPPPIEDDP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LPBPPPIEDDP BOKDLNBFHPC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LPBPPPIEDDP CCPFNEJPEPE)
	{
		return ((::LPBPPPIEDDP(*)(::FlatBuffers::ByteBuffer*, ::LPBPPPIEDDP))((::PBYTE)hIl2Cpp + LPBPPPIEDDP_BOKDLNBFHPC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LPBPPPIEDDP BOKDLNBFHPC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPBPPPIEDDP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPBPPPIEDDP_BOKDLNBFHPC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBPPPIEDDP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPBPPPIEDDP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DDNEIOHJGCD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DDNEIOHJGCD&))((::PBYTE)hIl2Cpp + LPBPPPIEDDP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DBNJGJDFOIG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FKOFHDNOOMF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FKOFHDNOOMF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FKOFHDNOOMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D3880)
#define FKOFHDNOOMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKOFHDNOOMF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3860)
#define FKOFHDNOOMF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3870)
#define FKOFHDNOOMF_PGKBPDDKPDJ_1_OFFSET UNITYSDK_OFFSET(0x152AEE40)
#define FKOFHDNOOMF_PGKBPDDKPDJ_OFFSET UNITYSDK_OFFSET(0x152AEDD0)
#define FKOFHDNOOMF___INIT_OFFSET UNITYSDK_OFFSET(0x7D3840)

inline static constexpr unsigned int FKOFHDNOOMF_TypeDefinitionIndex = 14515;

struct alignas(8) FKOFHDNOOMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOFHDNOOMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKOFHDNOOMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOFHDNOOMF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FKOFHDNOOMF PGKBPDDKPDJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKOFHDNOOMF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKOFHDNOOMF_PGKBPDDKPDJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FKOFHDNOOMF PGKBPDDKPDJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FKOFHDNOOMF CCPFNEJPEPE)
	{
		return ((::FKOFHDNOOMF(*)(::FlatBuffers::ByteBuffer*, ::FKOFHDNOOMF))((::PBYTE)hIl2Cpp + FKOFHDNOOMF_PGKBPDDKPDJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 OANDAOJEAPJ, ::System::Int32 DNDFCPEBPPJ, ::DBNJGJDFOIG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::DBNJGJDFOIG&, ::System::Int32&))((::PBYTE)hIl2Cpp + FKOFHDNOOMF_IANIECCBACE_OFFSET))(this, OANDAOJEAPJ, DNDFCPEBPPJ, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKOFHDNOOMF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DBNJGJDFOIG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DBNJGJDFOIG&))((::PBYTE)hIl2Cpp + FKOFHDNOOMF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FKOFHDNOOMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKOFHDNOOMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKOFHDNOOMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

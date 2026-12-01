#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HPECAADEONF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NPKPIFMPLLP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NPKPIFMPLLP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NPKPIFMPLLP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93CC70)
#define NPKPIFMPLLP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPKPIFMPLLP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93CCB0)
#define NPKPIFMPLLP_PHIFBONFFJB_1_OFFSET UNITYSDK_OFFSET(0x1EDAEC40)
#define NPKPIFMPLLP_PHIFBONFFJB_OFFSET UNITYSDK_OFFSET(0x1EDAEAA0)
#define NPKPIFMPLLP___INIT_OFFSET UNITYSDK_OFFSET(0x93CC50)

inline static constexpr unsigned int NPKPIFMPLLP_TypeDefinitionIndex = 18076;

struct alignas(8) NPKPIFMPLLP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKPIFMPLLP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPKPIFMPLLP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NPKPIFMPLLP PHIFBONFFJB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NPKPIFMPLLP CCPFNEJPEPE)
	{
		return ((::NPKPIFMPLLP(*)(::FlatBuffers::ByteBuffer*, ::NPKPIFMPLLP))((::PBYTE)hIl2Cpp + NPKPIFMPLLP_PHIFBONFFJB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NPKPIFMPLLP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPKPIFMPLLP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPKPIFMPLLP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKPIFMPLLP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HPECAADEONF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HPECAADEONF&))((::PBYTE)hIl2Cpp + NPKPIFMPLLP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPKPIFMPLLP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NPKPIFMPLLP PHIFBONFFJB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPKPIFMPLLP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPKPIFMPLLP_PHIFBONFFJB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

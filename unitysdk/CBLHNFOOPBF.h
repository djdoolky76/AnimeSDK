#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HIPDNMKABHE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CBLHNFOOPBF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CBLHNFOOPBF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CBLHNFOOPBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863220)
#define CBLHNFOOPBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CBLHNFOOPBF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863210)
#define CBLHNFOOPBF_NJMDIFPLCLB_1_OFFSET UNITYSDK_OFFSET(0x190220C0)
#define CBLHNFOOPBF_NJMDIFPLCLB_OFFSET UNITYSDK_OFFSET(0x19022050)
#define CBLHNFOOPBF___INIT_OFFSET UNITYSDK_OFFSET(0x8631F0)

inline static constexpr unsigned int CBLHNFOOPBF_TypeDefinitionIndex = 13154;

struct alignas(8) CBLHNFOOPBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLHNFOOPBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBLHNFOOPBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HIPDNMKABHE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HIPDNMKABHE&))((::PBYTE)hIl2Cpp + CBLHNFOOPBF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLHNFOOPBF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CBLHNFOOPBF NJMDIFPLCLB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBLHNFOOPBF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBLHNFOOPBF_NJMDIFPLCLB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CBLHNFOOPBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CBLHNFOOPBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBLHNFOOPBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CBLHNFOOPBF NJMDIFPLCLB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CBLHNFOOPBF CCPFNEJPEPE)
	{
		return ((::CBLHNFOOPBF(*)(::FlatBuffers::ByteBuffer*, ::CBLHNFOOPBF))((::PBYTE)hIl2Cpp + CBLHNFOOPBF_NJMDIFPLCLB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLHNFOOPBF_ELHEGLOJKPK_OFFSET))(this);
	}
};

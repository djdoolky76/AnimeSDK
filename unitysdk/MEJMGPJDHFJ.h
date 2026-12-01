#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KCCHGACABCA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MEJMGPJDHFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MEJMGPJDHFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MEJMGPJDHFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x823130)
#define MEJMGPJDHFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEJMGPJDHFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x823120)
#define MEJMGPJDHFJ_PLEBFMJFFKL_1_OFFSET UNITYSDK_OFFSET(0x17466470)
#define MEJMGPJDHFJ_PLEBFMJFFKL_OFFSET UNITYSDK_OFFSET(0x17466400)
#define MEJMGPJDHFJ___INIT_OFFSET UNITYSDK_OFFSET(0x823100)

inline static constexpr unsigned int MEJMGPJDHFJ_TypeDefinitionIndex = 16723;

struct alignas(8) MEJMGPJDHFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJMGPJDHFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEJMGPJDHFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MEJMGPJDHFJ PLEBFMJFFKL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEJMGPJDHFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEJMGPJDHFJ_PLEBFMJFFKL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KCCHGACABCA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KCCHGACABCA&))((::PBYTE)hIl2Cpp + MEJMGPJDHFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJMGPJDHFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEJMGPJDHFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MEJMGPJDHFJ PLEBFMJFFKL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MEJMGPJDHFJ CCPFNEJPEPE)
	{
		return ((::MEJMGPJDHFJ(*)(::FlatBuffers::ByteBuffer*, ::MEJMGPJDHFJ))((::PBYTE)hIl2Cpp + MEJMGPJDHFJ_PLEBFMJFFKL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MEJMGPJDHFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEJMGPJDHFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEJMGPJDHFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

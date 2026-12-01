#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPCPFBBGGNI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FKMMKEAJKDD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FKMMKEAJKDD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FKMMKEAJKDD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8093F0)
#define FKMMKEAJKDD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKMMKEAJKDD_HHJDCIMLFBL_1_OFFSET UNITYSDK_OFFSET(0x1692FAA0)
#define FKMMKEAJKDD_HHJDCIMLFBL_OFFSET UNITYSDK_OFFSET(0x1692F900)
#define FKMMKEAJKDD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x809440)
#define FKMMKEAJKDD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x809430)
#define FKMMKEAJKDD___INIT_OFFSET UNITYSDK_OFFSET(0x8093D0)

inline static constexpr unsigned int FKMMKEAJKDD_TypeDefinitionIndex = 11320;

struct alignas(8) FKMMKEAJKDD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMMKEAJKDD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMMKEAJKDD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FKMMKEAJKDD HHJDCIMLFBL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FKMMKEAJKDD CCPFNEJPEPE)
	{
		return ((::FKMMKEAJKDD(*)(::FlatBuffers::ByteBuffer*, ::FKMMKEAJKDD))((::PBYTE)hIl2Cpp + FKMMKEAJKDD_HHJDCIMLFBL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FKMMKEAJKDD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKMMKEAJKDD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMMKEAJKDD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KPCPFBBGGNI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPCPFBBGGNI&))((::PBYTE)hIl2Cpp + FKMMKEAJKDD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMMKEAJKDD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FKMMKEAJKDD HHJDCIMLFBL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKMMKEAJKDD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKMMKEAJKDD_HHJDCIMLFBL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KPCPFBBGGNI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPCPFBBGGNI&, ::System::Int32&))((::PBYTE)hIl2Cpp + FKMMKEAJKDD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMMKEAJKDD_ELHEGLOJKPK_OFFSET))(this);
	}
};

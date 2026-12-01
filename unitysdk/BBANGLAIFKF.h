#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LFIJHPCNEHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BBANGLAIFKF_DOAGPBPMOIN_1_OFFSET UNITYSDK_OFFSET(0x14586C00)
#define BBANGLAIFKF_DOAGPBPMOIN_OFFSET UNITYSDK_OFFSET(0x14586B90)
#define BBANGLAIFKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BBANGLAIFKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BBANGLAIFKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AA120)
#define BBANGLAIFKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BBANGLAIFKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AA110)
#define BBANGLAIFKF___INIT_OFFSET UNITYSDK_OFFSET(0x7AA0F0)

inline static constexpr unsigned int BBANGLAIFKF_TypeDefinitionIndex = 15922;

struct alignas(8) BBANGLAIFKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBANGLAIFKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBANGLAIFKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LFIJHPCNEHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFIJHPCNEHH&))((::PBYTE)hIl2Cpp + BBANGLAIFKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBANGLAIFKF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBANGLAIFKF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::BBANGLAIFKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBANGLAIFKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBANGLAIFKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BBANGLAIFKF DOAGPBPMOIN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBANGLAIFKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBANGLAIFKF_DOAGPBPMOIN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::BBANGLAIFKF DOAGPBPMOIN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BBANGLAIFKF CCPFNEJPEPE)
	{
		return ((::BBANGLAIFKF(*)(::FlatBuffers::ByteBuffer*, ::BBANGLAIFKF))((::PBYTE)hIl2Cpp + BBANGLAIFKF_DOAGPBPMOIN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

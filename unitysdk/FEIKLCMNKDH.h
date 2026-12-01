#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DCDMAKFPAJI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FEIKLCMNKDH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FEIKLCMNKDH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FEIKLCMNKDH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7ABE00)
#define FEIKLCMNKDH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FEIKLCMNKDH_HEAALECGHGG_1_OFFSET UNITYSDK_OFFSET(0x145B3800)
#define FEIKLCMNKDH_HEAALECGHGG_OFFSET UNITYSDK_OFFSET(0x145B3790)
#define FEIKLCMNKDH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7ABDF0)
#define FEIKLCMNKDH___INIT_OFFSET UNITYSDK_OFFSET(0x7ABDD0)

inline static constexpr unsigned int FEIKLCMNKDH_TypeDefinitionIndex = 15382;

struct alignas(8) FEIKLCMNKDH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEIKLCMNKDH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEIKLCMNKDH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEIKLCMNKDH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DCDMAKFPAJI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCDMAKFPAJI&))((::PBYTE)hIl2Cpp + FEIKLCMNKDH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FEIKLCMNKDH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEIKLCMNKDH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEIKLCMNKDH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FEIKLCMNKDH HEAALECGHGG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEIKLCMNKDH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEIKLCMNKDH_HEAALECGHGG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEIKLCMNKDH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FEIKLCMNKDH HEAALECGHGG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FEIKLCMNKDH CCPFNEJPEPE)
	{
		return ((::FEIKLCMNKDH(*)(::FlatBuffers::ByteBuffer*, ::FEIKLCMNKDH))((::PBYTE)hIl2Cpp + FEIKLCMNKDH_HEAALECGHGG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

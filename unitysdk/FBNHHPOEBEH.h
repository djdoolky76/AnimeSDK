#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DHABFANLOPN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FBNHHPOEBEH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FBNHHPOEBEH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FBNHHPOEBEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7ABD40)
#define FBNHHPOEBEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBNHHPOEBEH_GMNPCBBFBEK_1_OFFSET UNITYSDK_OFFSET(0x145B2540)
#define FBNHHPOEBEH_GMNPCBBFBEK_OFFSET UNITYSDK_OFFSET(0x145B24D0)
#define FBNHHPOEBEH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7ABD80)
#define FBNHHPOEBEH___INIT_OFFSET UNITYSDK_OFFSET(0x7ABD20)

inline static constexpr unsigned int FBNHHPOEBEH_TypeDefinitionIndex = 17464;

struct alignas(8) FBNHHPOEBEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNHHPOEBEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBNHHPOEBEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FBNHHPOEBEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBNHHPOEBEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBNHHPOEBEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNHHPOEBEH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FBNHHPOEBEH GMNPCBBFBEK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBNHHPOEBEH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBNHHPOEBEH_GMNPCBBFBEK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBNHHPOEBEH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DHABFANLOPN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHABFANLOPN&))((::PBYTE)hIl2Cpp + FBNHHPOEBEH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FBNHHPOEBEH GMNPCBBFBEK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FBNHHPOEBEH CCPFNEJPEPE)
	{
		return ((::FBNHHPOEBEH(*)(::FlatBuffers::ByteBuffer*, ::FBNHHPOEBEH))((::PBYTE)hIl2Cpp + FBNHHPOEBEH_GMNPCBBFBEK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

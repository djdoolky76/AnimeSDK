#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FHKOBBLCAMK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LHFEAMLNNHO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LHFEAMLNNHO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LHFEAMLNNHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822DA0)
#define LHFEAMLNNHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LHFEAMLNNHO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x822DF0)
#define LHFEAMLNNHO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822DE0)
#define LHFEAMLNNHO_OFIHLBAAEDH_1_OFFSET UNITYSDK_OFFSET(0x1745B210)
#define LHFEAMLNNHO_OFIHLBAAEDH_OFFSET UNITYSDK_OFFSET(0x1745B1A0)
#define LHFEAMLNNHO___INIT_OFFSET UNITYSDK_OFFSET(0x822D80)

inline static constexpr unsigned int LHFEAMLNNHO_TypeDefinitionIndex = 16635;

struct alignas(8) LHFEAMLNNHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFEAMLNNHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHFEAMLNNHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LHFEAMLNNHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LHFEAMLNNHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHFEAMLNNHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFEAMLNNHO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FHKOBBLCAMK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FHKOBBLCAMK&))((::PBYTE)hIl2Cpp + LHFEAMLNNHO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LHFEAMLNNHO OFIHLBAAEDH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LHFEAMLNNHO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHFEAMLNNHO_OFIHLBAAEDH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHFEAMLNNHO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FHKOBBLCAMK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FHKOBBLCAMK&, ::System::Int32&))((::PBYTE)hIl2Cpp + LHFEAMLNNHO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LHFEAMLNNHO OFIHLBAAEDH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LHFEAMLNNHO CCPFNEJPEPE)
	{
		return ((::LHFEAMLNNHO(*)(::FlatBuffers::ByteBuffer*, ::LHFEAMLNNHO))((::PBYTE)hIl2Cpp + LHFEAMLNNHO_OFIHLBAAEDH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

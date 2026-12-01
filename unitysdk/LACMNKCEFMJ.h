#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NAJFALOOCIL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LACMNKCEFMJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LACMNKCEFMJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LACMNKCEFMJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886560)
#define LACMNKCEFMJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LACMNKCEFMJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8865B0)
#define LACMNKCEFMJ_IDFBDOBHPDG_1_OFFSET UNITYSDK_OFFSET(0x1BB71F00)
#define LACMNKCEFMJ_IDFBDOBHPDG_OFFSET UNITYSDK_OFFSET(0x1BB71E90)
#define LACMNKCEFMJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8865A0)
#define LACMNKCEFMJ___INIT_OFFSET UNITYSDK_OFFSET(0x886540)

inline static constexpr unsigned int LACMNKCEFMJ_TypeDefinitionIndex = 13120;

struct alignas(8) LACMNKCEFMJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACMNKCEFMJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LACMNKCEFMJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LACMNKCEFMJ IDFBDOBHPDG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LACMNKCEFMJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LACMNKCEFMJ_IDFBDOBHPDG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LACMNKCEFMJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LACMNKCEFMJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LACMNKCEFMJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LACMNKCEFMJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LACMNKCEFMJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NAJFALOOCIL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NAJFALOOCIL&, ::System::Int32&))((::PBYTE)hIl2Cpp + LACMNKCEFMJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LACMNKCEFMJ IDFBDOBHPDG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LACMNKCEFMJ CCPFNEJPEPE)
	{
		return ((::LACMNKCEFMJ(*)(::FlatBuffers::ByteBuffer*, ::LACMNKCEFMJ))((::PBYTE)hIl2Cpp + LACMNKCEFMJ_IDFBDOBHPDG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NAJFALOOCIL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NAJFALOOCIL&))((::PBYTE)hIl2Cpp + LACMNKCEFMJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

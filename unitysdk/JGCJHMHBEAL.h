#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ONCGPDJJEBK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JGCJHMHBEAL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JGCJHMHBEAL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JGCJHMHBEAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A450)
#define JGCJHMHBEAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JGCJHMHBEAL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80A430)
#define JGCJHMHBEAL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A440)
#define JGCJHMHBEAL_OOFEHEHBAIJ_1_OFFSET UNITYSDK_OFFSET(0x16955A90)
#define JGCJHMHBEAL_OOFEHEHBAIJ_OFFSET UNITYSDK_OFFSET(0x16955A20)
#define JGCJHMHBEAL___INIT_OFFSET UNITYSDK_OFFSET(0x80A410)

inline static constexpr unsigned int JGCJHMHBEAL_TypeDefinitionIndex = 10815;

struct alignas(8) JGCJHMHBEAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGCJHMHBEAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGCJHMHBEAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JGCJHMHBEAL OOFEHEHBAIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGCJHMHBEAL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGCJHMHBEAL_OOFEHEHBAIJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ONCGPDJJEBK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONCGPDJJEBK&))((::PBYTE)hIl2Cpp + JGCJHMHBEAL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ONCGPDJJEBK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONCGPDJJEBK&, ::System::Int32&))((::PBYTE)hIl2Cpp + JGCJHMHBEAL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGCJHMHBEAL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JGCJHMHBEAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JGCJHMHBEAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGCJHMHBEAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGCJHMHBEAL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JGCJHMHBEAL OOFEHEHBAIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JGCJHMHBEAL CCPFNEJPEPE)
	{
		return ((::JGCJHMHBEAL(*)(::FlatBuffers::ByteBuffer*, ::JGCJHMHBEAL))((::PBYTE)hIl2Cpp + JGCJHMHBEAL_OOFEHEHBAIJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

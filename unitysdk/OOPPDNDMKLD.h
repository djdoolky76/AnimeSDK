#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MPBCGEIJKIC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OOPPDNDMKLD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OOPPDNDMKLD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OOPPDNDMKLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x9670E0)
#define OOPPDNDMKLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OOPPDNDMKLD_HOJBJGKOOPE_1_OFFSET UNITYSDK_OFFSET(0x1F72FF40)
#define OOPPDNDMKLD_HOJBJGKOOPE_OFFSET UNITYSDK_OFFSET(0x1F72FED0)
#define OOPPDNDMKLD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x967120)
#define OOPPDNDMKLD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x967130)
#define OOPPDNDMKLD___INIT_OFFSET UNITYSDK_OFFSET(0x9670C0)

inline static constexpr unsigned int OOPPDNDMKLD_TypeDefinitionIndex = 11430;

struct alignas(8) OOPPDNDMKLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPPDNDMKLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOPPDNDMKLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OOPPDNDMKLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOPPDNDMKLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOPPDNDMKLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPPDNDMKLD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MPBCGEIJKIC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPBCGEIJKIC&))((::PBYTE)hIl2Cpp + OOPPDNDMKLD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OOPPDNDMKLD HOJBJGKOOPE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OOPPDNDMKLD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OOPPDNDMKLD_HOJBJGKOOPE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MPBCGEIJKIC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPBCGEIJKIC&, ::System::Int32&))((::PBYTE)hIl2Cpp + OOPPDNDMKLD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOPPDNDMKLD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OOPPDNDMKLD HOJBJGKOOPE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OOPPDNDMKLD CCPFNEJPEPE)
	{
		return ((::OOPPDNDMKLD(*)(::FlatBuffers::ByteBuffer*, ::OOPPDNDMKLD))((::PBYTE)hIl2Cpp + OOPPDNDMKLD_HOJBJGKOOPE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

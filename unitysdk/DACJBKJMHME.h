#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OKMPBHOLPKI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DACJBKJMHME_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DACJBKJMHME_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DACJBKJMHME_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84F090)
#define DACJBKJMHME_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DACJBKJMHME_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84F080)
#define DACJBKJMHME_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84F070)
#define DACJBKJMHME_IJKIJKOJICN_1_OFFSET UNITYSDK_OFFSET(0x1860C710)
#define DACJBKJMHME_IJKIJKOJICN_OFFSET UNITYSDK_OFFSET(0x1860C6A0)
#define DACJBKJMHME___INIT_OFFSET UNITYSDK_OFFSET(0x84F050)

inline static constexpr unsigned int DACJBKJMHME_TypeDefinitionIndex = 14594;

struct alignas(8) DACJBKJMHME
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DACJBKJMHME_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DACJBKJMHME___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DACJBKJMHME_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::DACJBKJMHME IJKIJKOJICN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DACJBKJMHME(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DACJBKJMHME_IJKIJKOJICN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OKMPBHOLPKI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKMPBHOLPKI&, ::System::Int32&))((::PBYTE)hIl2Cpp + DACJBKJMHME_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::DACJBKJMHME FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DACJBKJMHME(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DACJBKJMHME_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DACJBKJMHME IJKIJKOJICN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DACJBKJMHME CCPFNEJPEPE)
	{
		return ((::DACJBKJMHME(*)(::FlatBuffers::ByteBuffer*, ::DACJBKJMHME))((::PBYTE)hIl2Cpp + DACJBKJMHME_IJKIJKOJICN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DACJBKJMHME_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OKMPBHOLPKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKMPBHOLPKI&))((::PBYTE)hIl2Cpp + DACJBKJMHME_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

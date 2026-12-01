#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EOKAIFNJMKN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FDCKMFBGBIJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FDCKMFBGBIJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FDCKMFBGBIJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x810FE0)
#define FDCKMFBGBIJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FDCKMFBGBIJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x810FD0)
#define FDCKMFBGBIJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x810FC0)
#define FDCKMFBGBIJ_JFAFICCOKHI_1_OFFSET UNITYSDK_OFFSET(0x16C14D90)
#define FDCKMFBGBIJ_JFAFICCOKHI_OFFSET UNITYSDK_OFFSET(0x16C14CF0)
#define FDCKMFBGBIJ___INIT_OFFSET UNITYSDK_OFFSET(0x810FA0)

inline static constexpr unsigned int FDCKMFBGBIJ_TypeDefinitionIndex = 14377;

struct alignas(8) FDCKMFBGBIJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCKMFBGBIJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDCKMFBGBIJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCKMFBGBIJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EOKAIFNJMKN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EOKAIFNJMKN&, ::System::Int32&))((::PBYTE)hIl2Cpp + FDCKMFBGBIJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FDCKMFBGBIJ JFAFICCOKHI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FDCKMFBGBIJ CCPFNEJPEPE)
	{
		return ((::FDCKMFBGBIJ(*)(::FlatBuffers::ByteBuffer*, ::FDCKMFBGBIJ))((::PBYTE)hIl2Cpp + FDCKMFBGBIJ_JFAFICCOKHI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EOKAIFNJMKN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EOKAIFNJMKN&))((::PBYTE)hIl2Cpp + FDCKMFBGBIJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FDCKMFBGBIJ JFAFICCOKHI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDCKMFBGBIJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDCKMFBGBIJ_JFAFICCOKHI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCKMFBGBIJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FDCKMFBGBIJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDCKMFBGBIJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDCKMFBGBIJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

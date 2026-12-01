#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OLKMHMDOKOF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IOALDODCNGO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IOALDODCNGO_ELGCLMGKHNL_1_OFFSET UNITYSDK_OFFSET(0x141DE290)
#define IOALDODCNGO_ELGCLMGKHNL_OFFSET UNITYSDK_OFFSET(0x141DE1F0)
#define IOALDODCNGO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IOALDODCNGO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A0380)
#define IOALDODCNGO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOALDODCNGO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A0370)
#define IOALDODCNGO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A0360)
#define IOALDODCNGO___INIT_OFFSET UNITYSDK_OFFSET(0x7A0340)

inline static constexpr unsigned int IOALDODCNGO_TypeDefinitionIndex = 13838;

struct alignas(8) IOALDODCNGO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOALDODCNGO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOALDODCNGO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OLKMHMDOKOF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OLKMHMDOKOF&))((::PBYTE)hIl2Cpp + IOALDODCNGO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOALDODCNGO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IOALDODCNGO ELGCLMGKHNL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IOALDODCNGO CCPFNEJPEPE)
	{
		return ((::IOALDODCNGO(*)(::FlatBuffers::ByteBuffer*, ::IOALDODCNGO))((::PBYTE)hIl2Cpp + IOALDODCNGO_ELGCLMGKHNL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::IOALDODCNGO ELGCLMGKHNL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOALDODCNGO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOALDODCNGO_ELGCLMGKHNL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOALDODCNGO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OLKMHMDOKOF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OLKMHMDOKOF&, ::System::Int32&))((::PBYTE)hIl2Cpp + IOALDODCNGO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::IOALDODCNGO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOALDODCNGO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOALDODCNGO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

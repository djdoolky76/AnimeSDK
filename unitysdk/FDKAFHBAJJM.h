#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OOIJKPNNAII.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FDKAFHBAJJM_DOKHKHNHDFF_1_OFFSET UNITYSDK_OFFSET(0x19041A10)
#define FDKAFHBAJJM_DOKHKHNHDFF_OFFSET UNITYSDK_OFFSET(0x19041870)
#define FDKAFHBAJJM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FDKAFHBAJJM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FDKAFHBAJJM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x864120)
#define FDKAFHBAJJM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FDKAFHBAJJM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x864160)
#define FDKAFHBAJJM___INIT_OFFSET UNITYSDK_OFFSET(0x864100)

inline static constexpr unsigned int FDKAFHBAJJM_TypeDefinitionIndex = 11194;

struct alignas(8) FDKAFHBAJJM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKAFHBAJJM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDKAFHBAJJM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FDKAFHBAJJM DOKHKHNHDFF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FDKAFHBAJJM CCPFNEJPEPE)
	{
		return ((::FDKAFHBAJJM(*)(::FlatBuffers::ByteBuffer*, ::FDKAFHBAJJM))((::PBYTE)hIl2Cpp + FDKAFHBAJJM_DOKHKHNHDFF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FDKAFHBAJJM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDKAFHBAJJM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDKAFHBAJJM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OOIJKPNNAII& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOIJKPNNAII&))((::PBYTE)hIl2Cpp + FDKAFHBAJJM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKAFHBAJJM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDKAFHBAJJM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FDKAFHBAJJM DOKHKHNHDFF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDKAFHBAJJM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDKAFHBAJJM_DOKHKHNHDFF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

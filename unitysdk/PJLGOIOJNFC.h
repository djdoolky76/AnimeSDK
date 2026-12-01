#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AFPCBKHIIJH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PJLGOIOJNFC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PJLGOIOJNFC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PJLGOIOJNFC_FHKKJBJBBGA_1_OFFSET UNITYSDK_OFFSET(0x1EDC6680)
#define PJLGOIOJNFC_FHKKJBJBBGA_OFFSET UNITYSDK_OFFSET(0x1EDC6610)
#define PJLGOIOJNFC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D890)
#define PJLGOIOJNFC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJLGOIOJNFC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93D880)
#define PJLGOIOJNFC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D870)
#define PJLGOIOJNFC___INIT_OFFSET UNITYSDK_OFFSET(0x93D850)

inline static constexpr unsigned int PJLGOIOJNFC_TypeDefinitionIndex = 17186;

struct alignas(8) PJLGOIOJNFC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLGOIOJNFC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJLGOIOJNFC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AFPCBKHIIJH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFPCBKHIIJH&))((::PBYTE)hIl2Cpp + PJLGOIOJNFC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLGOIOJNFC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLGOIOJNFC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PJLGOIOJNFC FHKKJBJBBGA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJLGOIOJNFC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJLGOIOJNFC_FHKKJBJBBGA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AFPCBKHIIJH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFPCBKHIIJH&, ::System::Int32&))((::PBYTE)hIl2Cpp + PJLGOIOJNFC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PJLGOIOJNFC FHKKJBJBBGA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PJLGOIOJNFC CCPFNEJPEPE)
	{
		return ((::PJLGOIOJNFC(*)(::FlatBuffers::ByteBuffer*, ::PJLGOIOJNFC))((::PBYTE)hIl2Cpp + PJLGOIOJNFC_FHKKJBJBBGA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::PJLGOIOJNFC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJLGOIOJNFC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJLGOIOJNFC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

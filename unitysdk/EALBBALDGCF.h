#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JCOHKPGLDCM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EALBBALDGCF_DFBJGBANHCH_1_OFFSET UNITYSDK_OFFSET(0x179893D0)
#define EALBBALDGCF_DFBJGBANHCH_OFFSET UNITYSDK_OFFSET(0x17989360)
#define EALBBALDGCF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EALBBALDGCF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EALBBALDGCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x831C50)
#define EALBBALDGCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EALBBALDGCF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831CA0)
#define EALBBALDGCF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831C90)
#define EALBBALDGCF___INIT_OFFSET UNITYSDK_OFFSET(0x831C30)

inline static constexpr unsigned int EALBBALDGCF_TypeDefinitionIndex = 10963;

struct alignas(8) EALBBALDGCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EALBBALDGCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EALBBALDGCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EALBBALDGCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EALBBALDGCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EALBBALDGCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EALBBALDGCF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JCOHKPGLDCM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JCOHKPGLDCM&))((::PBYTE)hIl2Cpp + EALBBALDGCF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EALBBALDGCF DFBJGBANHCH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EALBBALDGCF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EALBBALDGCF_DFBJGBANHCH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EALBBALDGCF DFBJGBANHCH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EALBBALDGCF CCPFNEJPEPE)
	{
		return ((::EALBBALDGCF(*)(::FlatBuffers::ByteBuffer*, ::EALBBALDGCF))((::PBYTE)hIl2Cpp + EALBBALDGCF_DFBJGBANHCH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EALBBALDGCF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JCOHKPGLDCM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JCOHKPGLDCM&, ::System::Int32&))((::PBYTE)hIl2Cpp + EALBBALDGCF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

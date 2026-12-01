#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BICJCOGFIJB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KNHEPNLGCMJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KNHEPNLGCMJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KNHEPNLGCMJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8573C0)
#define KNHEPNLGCMJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNHEPNLGCMJ_GGDONLHLMCH_1_OFFSET UNITYSDK_OFFSET(0x18C31660)
#define KNHEPNLGCMJ_GGDONLHLMCH_OFFSET UNITYSDK_OFFSET(0x18C315F0)
#define KNHEPNLGCMJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8573A0)
#define KNHEPNLGCMJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8573B0)
#define KNHEPNLGCMJ___INIT_OFFSET UNITYSDK_OFFSET(0x857380)

inline static constexpr unsigned int KNHEPNLGCMJ_TypeDefinitionIndex = 16761;

struct alignas(8) KNHEPNLGCMJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHEPNLGCMJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNHEPNLGCMJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BICJCOGFIJB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BICJCOGFIJB&))((::PBYTE)hIl2Cpp + KNHEPNLGCMJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KNHEPNLGCMJ GGDONLHLMCH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNHEPNLGCMJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNHEPNLGCMJ_GGDONLHLMCH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KNHEPNLGCMJ GGDONLHLMCH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KNHEPNLGCMJ CCPFNEJPEPE)
	{
		return ((::KNHEPNLGCMJ(*)(::FlatBuffers::ByteBuffer*, ::KNHEPNLGCMJ))((::PBYTE)hIl2Cpp + KNHEPNLGCMJ_GGDONLHLMCH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BICJCOGFIJB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BICJCOGFIJB&, ::System::Int32&))((::PBYTE)hIl2Cpp + KNHEPNLGCMJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHEPNLGCMJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHEPNLGCMJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KNHEPNLGCMJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNHEPNLGCMJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNHEPNLGCMJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

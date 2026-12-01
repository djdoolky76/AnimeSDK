#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FMINDCACKNE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MKJGOBADGID_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MKJGOBADGID_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MKJGOBADGID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A3D00)
#define MKJGOBADGID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MKJGOBADGID_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A3D40)
#define MKJGOBADGID_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A3CF0)
#define MKJGOBADGID_JGKBFDKPGIL_1_OFFSET UNITYSDK_OFFSET(0x1DA02750)
#define MKJGOBADGID_JGKBFDKPGIL_OFFSET UNITYSDK_OFFSET(0x1DA02550)
#define MKJGOBADGID___INIT_OFFSET UNITYSDK_OFFSET(0x8A3CD0)

inline static constexpr unsigned int MKJGOBADGID_TypeDefinitionIndex = 16883;

struct alignas(8) MKJGOBADGID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKJGOBADGID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKJGOBADGID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FMINDCACKNE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FMINDCACKNE&))((::PBYTE)hIl2Cpp + MKJGOBADGID_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::UInt64>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKJGOBADGID_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MKJGOBADGID JGKBFDKPGIL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MKJGOBADGID CCPFNEJPEPE)
	{
		return ((::MKJGOBADGID(*)(::FlatBuffers::ByteBuffer*, ::MKJGOBADGID))((::PBYTE)hIl2Cpp + MKJGOBADGID_JGKBFDKPGIL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKJGOBADGID_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MKJGOBADGID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKJGOBADGID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKJGOBADGID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::UInt64 GJAIDBBKNBF, ::FMINDCACKNE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::FMINDCACKNE&, ::System::Int32&))((::PBYTE)hIl2Cpp + MKJGOBADGID_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MKJGOBADGID JGKBFDKPGIL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MKJGOBADGID(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MKJGOBADGID_JGKBFDKPGIL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

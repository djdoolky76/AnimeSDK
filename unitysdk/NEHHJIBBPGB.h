#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PFOOGFNPBJK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NEHHJIBBPGB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NEHHJIBBPGB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NEHHJIBBPGB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899480)
#define NEHHJIBBPGB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NEHHJIBBPGB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8994C0)
#define NEHHJIBBPGB_IEPPIGDGCGJ_1_OFFSET UNITYSDK_OFFSET(0x1D24EE20)
#define NEHHJIBBPGB_IEPPIGDGCGJ_OFFSET UNITYSDK_OFFSET(0x1D24EDB0)
#define NEHHJIBBPGB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8994D0)
#define NEHHJIBBPGB___INIT_OFFSET UNITYSDK_OFFSET(0x899460)

inline static constexpr unsigned int NEHHJIBBPGB_TypeDefinitionIndex = 16151;

struct alignas(8) NEHHJIBBPGB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHHJIBBPGB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEHHJIBBPGB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NEHHJIBBPGB IEPPIGDGCGJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEHHJIBBPGB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEHHJIBBPGB_IEPPIGDGCGJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NEHHJIBBPGB IEPPIGDGCGJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NEHHJIBBPGB CCPFNEJPEPE)
	{
		return ((::NEHHJIBBPGB(*)(::FlatBuffers::ByteBuffer*, ::NEHHJIBBPGB))((::PBYTE)hIl2Cpp + NEHHJIBBPGB_IEPPIGDGCGJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NEHHJIBBPGB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NEHHJIBBPGB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NEHHJIBBPGB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHHJIBBPGB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PFOOGFNPBJK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFOOGFNPBJK&))((::PBYTE)hIl2Cpp + NEHHJIBBPGB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PFOOGFNPBJK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFOOGFNPBJK&, ::System::Int32&))((::PBYTE)hIl2Cpp + NEHHJIBBPGB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHHJIBBPGB_IGEMJOIFLJN_OFFSET))(this);
	}
};

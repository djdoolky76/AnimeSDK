#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PLKNODOKGFH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BDEPMDKNNIL_BCHJCEPEIAO_1_OFFSET UNITYSDK_OFFSET(0x1932A570)
#define BDEPMDKNNIL_BCHJCEPEIAO_OFFSET UNITYSDK_OFFSET(0x1932A500)
#define BDEPMDKNNIL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BDEPMDKNNIL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BDEPMDKNNIL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86DE90)
#define BDEPMDKNNIL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BDEPMDKNNIL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86DEE0)
#define BDEPMDKNNIL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86DED0)
#define BDEPMDKNNIL___INIT_OFFSET UNITYSDK_OFFSET(0x86DE70)

inline static constexpr unsigned int BDEPMDKNNIL_TypeDefinitionIndex = 13731;

struct alignas(8) BDEPMDKNNIL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEPMDKNNIL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDEPMDKNNIL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BDEPMDKNNIL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDEPMDKNNIL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDEPMDKNNIL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PLKNODOKGFH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLKNODOKGFH&))((::PBYTE)hIl2Cpp + BDEPMDKNNIL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BDEPMDKNNIL BCHJCEPEIAO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BDEPMDKNNIL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BDEPMDKNNIL_BCHJCEPEIAO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEPMDKNNIL_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDEPMDKNNIL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BDEPMDKNNIL BCHJCEPEIAO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BDEPMDKNNIL CCPFNEJPEPE)
	{
		return ((::BDEPMDKNNIL(*)(::FlatBuffers::ByteBuffer*, ::BDEPMDKNNIL))((::PBYTE)hIl2Cpp + BDEPMDKNNIL_BCHJCEPEIAO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PLKNODOKGFH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLKNODOKGFH&, ::System::Int32&))((::PBYTE)hIl2Cpp + BDEPMDKNNIL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

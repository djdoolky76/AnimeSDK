#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BFNDFLEEKDJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GNKJAGCCCNC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GNKJAGCCCNC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GNKJAGCCCNC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B65B0)
#define GNKJAGCCCNC_FLDOHBPLOCN_1_OFFSET UNITYSDK_OFFSET(0x14949A30)
#define GNKJAGCCCNC_FLDOHBPLOCN_OFFSET UNITYSDK_OFFSET(0x14949990)
#define GNKJAGCCCNC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNKJAGCCCNC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B65A0)
#define GNKJAGCCCNC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6590)
#define GNKJAGCCCNC___INIT_OFFSET UNITYSDK_OFFSET(0x7B6570)

inline static constexpr unsigned int GNKJAGCCCNC_TypeDefinitionIndex = 10046;

struct alignas(8) GNKJAGCCCNC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKJAGCCCNC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNKJAGCCCNC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKJAGCCCNC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKJAGCCCNC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BFNDFLEEKDJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFNDFLEEKDJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + GNKJAGCCCNC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GNKJAGCCCNC FLDOHBPLOCN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GNKJAGCCCNC CCPFNEJPEPE)
	{
		return ((::GNKJAGCCCNC(*)(::FlatBuffers::ByteBuffer*, ::GNKJAGCCCNC))((::PBYTE)hIl2Cpp + GNKJAGCCCNC_FLDOHBPLOCN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BFNDFLEEKDJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BFNDFLEEKDJ&))((::PBYTE)hIl2Cpp + GNKJAGCCCNC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GNKJAGCCCNC FLDOHBPLOCN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNKJAGCCCNC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNKJAGCCCNC_FLDOHBPLOCN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GNKJAGCCCNC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNKJAGCCCNC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNKJAGCCCNC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

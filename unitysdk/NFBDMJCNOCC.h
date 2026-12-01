#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HDAHBNOPEKD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFBDMJCNOCC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NFBDMJCNOCC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NFBDMJCNOCC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C290)
#define NFBDMJCNOCC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFBDMJCNOCC_GHIPJAGIJBB_1_OFFSET UNITYSDK_OFFSET(0x1D53D7E0)
#define NFBDMJCNOCC_GHIPJAGIJBB_OFFSET UNITYSDK_OFFSET(0x1D53D640)
#define NFBDMJCNOCC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89C2D0)
#define NFBDMJCNOCC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C280)
#define NFBDMJCNOCC___INIT_OFFSET UNITYSDK_OFFSET(0x89C260)

inline static constexpr unsigned int NFBDMJCNOCC_TypeDefinitionIndex = 13750;

struct alignas(8) NFBDMJCNOCC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBDMJCNOCC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFBDMJCNOCC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NFBDMJCNOCC GHIPJAGIJBB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NFBDMJCNOCC CCPFNEJPEPE)
	{
		return ((::NFBDMJCNOCC(*)(::FlatBuffers::ByteBuffer*, ::NFBDMJCNOCC))((::PBYTE)hIl2Cpp + NFBDMJCNOCC_GHIPJAGIJBB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBDMJCNOCC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HDAHBNOPEKD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HDAHBNOPEKD&))((::PBYTE)hIl2Cpp + NFBDMJCNOCC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NFBDMJCNOCC GHIPJAGIJBB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFBDMJCNOCC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFBDMJCNOCC_GHIPJAGIJBB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::NFBDMJCNOCC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFBDMJCNOCC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFBDMJCNOCC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBDMJCNOCC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HDAHBNOPEKD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HDAHBNOPEKD&, ::System::Int32&))((::PBYTE)hIl2Cpp + NFBDMJCNOCC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

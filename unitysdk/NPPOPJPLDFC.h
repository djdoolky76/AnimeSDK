#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EKNOOJCJDBK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NPPOPJPLDFC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NPPOPJPLDFC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NPPOPJPLDFC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94E590)
#define NPPOPJPLDFC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPPOPJPLDFC_GHCLGOCEEOL_1_OFFSET UNITYSDK_OFFSET(0x1F1502D0)
#define NPPOPJPLDFC_GHCLGOCEEOL_OFFSET UNITYSDK_OFFSET(0x1F150270)
#define NPPOPJPLDFC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94E580)
#define NPPOPJPLDFC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94E5D0)
#define NPPOPJPLDFC___INIT_OFFSET UNITYSDK_OFFSET(0x94E560)

inline static constexpr unsigned int NPPOPJPLDFC_TypeDefinitionIndex = 14874;

struct alignas(8) NPPOPJPLDFC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPOPJPLDFC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPPOPJPLDFC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EKNOOJCJDBK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EKNOOJCJDBK&, ::System::Int32&))((::PBYTE)hIl2Cpp + NPPOPJPLDFC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::NPPOPJPLDFC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPPOPJPLDFC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPPOPJPLDFC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EKNOOJCJDBK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EKNOOJCJDBK&))((::PBYTE)hIl2Cpp + NPPOPJPLDFC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPOPJPLDFC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPOPJPLDFC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NPPOPJPLDFC GHCLGOCEEOL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NPPOPJPLDFC CCPFNEJPEPE)
	{
		return ((::NPPOPJPLDFC(*)(::FlatBuffers::ByteBuffer*, ::NPPOPJPLDFC))((::PBYTE)hIl2Cpp + NPPOPJPLDFC_GHCLGOCEEOL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NPPOPJPLDFC GHCLGOCEEOL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPPOPJPLDFC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPPOPJPLDFC_GHCLGOCEEOL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

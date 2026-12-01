#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EGOBNJAIPOP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILMBNCKKOAM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ILMBNCKKOAM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ILMBNCKKOAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FADB0)
#define ILMBNCKKOAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILMBNCKKOAM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FADA0)
#define ILMBNCKKOAM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FAD90)
#define ILMBNCKKOAM_LOIAOBPMIPL_1_OFFSET UNITYSDK_OFFSET(0x16377D90)
#define ILMBNCKKOAM_LOIAOBPMIPL_OFFSET UNITYSDK_OFFSET(0x16377CF0)
#define ILMBNCKKOAM___INIT_OFFSET UNITYSDK_OFFSET(0x7FAD70)

inline static constexpr unsigned int ILMBNCKKOAM_TypeDefinitionIndex = 14737;

struct alignas(8) ILMBNCKKOAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMBNCKKOAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILMBNCKKOAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMBNCKKOAM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EGOBNJAIPOP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGOBNJAIPOP&, ::System::Int32&))((::PBYTE)hIl2Cpp + ILMBNCKKOAM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EGOBNJAIPOP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGOBNJAIPOP&))((::PBYTE)hIl2Cpp + ILMBNCKKOAM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMBNCKKOAM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ILMBNCKKOAM LOIAOBPMIPL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ILMBNCKKOAM CCPFNEJPEPE)
	{
		return ((::ILMBNCKKOAM(*)(::FlatBuffers::ByteBuffer*, ::ILMBNCKKOAM))((::PBYTE)hIl2Cpp + ILMBNCKKOAM_LOIAOBPMIPL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::ILMBNCKKOAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILMBNCKKOAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILMBNCKKOAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ILMBNCKKOAM LOIAOBPMIPL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILMBNCKKOAM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILMBNCKKOAM_LOIAOBPMIPL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

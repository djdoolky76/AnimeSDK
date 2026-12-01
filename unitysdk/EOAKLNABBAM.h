#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LABAEDFFGKL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EOAKLNABBAM_AINHLCCJEBJ_1_OFFSET UNITYSDK_OFFSET(0x190CE690)
#define EOAKLNABBAM_AINHLCCJEBJ_OFFSET UNITYSDK_OFFSET(0x190CE5F0)
#define EOAKLNABBAM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EOAKLNABBAM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EOAKLNABBAM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86C2C0)
#define EOAKLNABBAM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EOAKLNABBAM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86C2A0)
#define EOAKLNABBAM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86C2B0)
#define EOAKLNABBAM___INIT_OFFSET UNITYSDK_OFFSET(0x86C280)

inline static constexpr unsigned int EOAKLNABBAM_TypeDefinitionIndex = 10421;

struct alignas(8) EOAKLNABBAM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOAKLNABBAM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOAKLNABBAM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LABAEDFFGKL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LABAEDFFGKL&))((::PBYTE)hIl2Cpp + EOAKLNABBAM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LABAEDFFGKL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LABAEDFFGKL&, ::System::Int32&))((::PBYTE)hIl2Cpp + EOAKLNABBAM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOAKLNABBAM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOAKLNABBAM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EOAKLNABBAM AINHLCCJEBJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EOAKLNABBAM CCPFNEJPEPE)
	{
		return ((::EOAKLNABBAM(*)(::FlatBuffers::ByteBuffer*, ::EOAKLNABBAM))((::PBYTE)hIl2Cpp + EOAKLNABBAM_AINHLCCJEBJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::EOAKLNABBAM AINHLCCJEBJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOAKLNABBAM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOAKLNABBAM_AINHLCCJEBJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::EOAKLNABBAM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOAKLNABBAM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOAKLNABBAM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

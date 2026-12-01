#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IIGDPALHHLI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LDBPCDBDMEP_AOGEJHAJHHI_1_OFFSET UNITYSDK_OFFSET(0x17836560)
#define LDBPCDBDMEP_AOGEJHAJHHI_OFFSET UNITYSDK_OFFSET(0x178364F0)
#define LDBPCDBDMEP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LDBPCDBDMEP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LDBPCDBDMEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82E280)
#define LDBPCDBDMEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LDBPCDBDMEP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82E270)
#define LDBPCDBDMEP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82E2C0)
#define LDBPCDBDMEP___INIT_OFFSET UNITYSDK_OFFSET(0x82E250)

inline static constexpr unsigned int LDBPCDBDMEP_TypeDefinitionIndex = 10980;

struct alignas(8) LDBPCDBDMEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBPCDBDMEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDBPCDBDMEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IIGDPALHHLI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IIGDPALHHLI&, ::System::Int32&))((::PBYTE)hIl2Cpp + LDBPCDBDMEP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBPCDBDMEP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LDBPCDBDMEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LDBPCDBDMEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDBPCDBDMEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LDBPCDBDMEP AOGEJHAJHHI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LDBPCDBDMEP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDBPCDBDMEP_AOGEJHAJHHI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LDBPCDBDMEP AOGEJHAJHHI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LDBPCDBDMEP CCPFNEJPEPE)
	{
		return ((::LDBPCDBDMEP(*)(::FlatBuffers::ByteBuffer*, ::LDBPCDBDMEP))((::PBYTE)hIl2Cpp + LDBPCDBDMEP_AOGEJHAJHHI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBPCDBDMEP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IIGDPALHHLI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IIGDPALHHLI&))((::PBYTE)hIl2Cpp + LDBPCDBDMEP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

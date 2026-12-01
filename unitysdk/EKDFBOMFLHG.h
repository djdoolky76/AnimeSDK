#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OEMDLGMGHOC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EKDFBOMFLHG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EKDFBOMFLHG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EKDFBOMFLHG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7ABBD0)
#define EKDFBOMFLHG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EKDFBOMFLHG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7ABBC0)
#define EKDFBOMFLHG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7ABC10)
#define EKDFBOMFLHG_LLGPOGHHGFM_1_OFFSET UNITYSDK_OFFSET(0x145AE080)
#define EKDFBOMFLHG_LLGPOGHHGFM_OFFSET UNITYSDK_OFFSET(0x145AE020)
#define EKDFBOMFLHG___INIT_OFFSET UNITYSDK_OFFSET(0x7ABBA0)

inline static constexpr unsigned int EKDFBOMFLHG_TypeDefinitionIndex = 10821;

struct alignas(8) EKDFBOMFLHG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDFBOMFLHG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKDFBOMFLHG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDFBOMFLHG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OEMDLGMGHOC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEMDLGMGHOC&, ::System::Int32&))((::PBYTE)hIl2Cpp + EKDFBOMFLHG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OEMDLGMGHOC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEMDLGMGHOC&))((::PBYTE)hIl2Cpp + EKDFBOMFLHG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::EKDFBOMFLHG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKDFBOMFLHG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKDFBOMFLHG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EKDFBOMFLHG LLGPOGHHGFM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EKDFBOMFLHG CCPFNEJPEPE)
	{
		return ((::EKDFBOMFLHG(*)(::FlatBuffers::ByteBuffer*, ::EKDFBOMFLHG))((::PBYTE)hIl2Cpp + EKDFBOMFLHG_LLGPOGHHGFM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKDFBOMFLHG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EKDFBOMFLHG LLGPOGHHGFM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EKDFBOMFLHG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EKDFBOMFLHG_LLGPOGHHGFM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

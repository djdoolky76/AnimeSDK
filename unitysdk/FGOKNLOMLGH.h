#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HJPGFDGDFED.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FGOKNLOMLGH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FGOKNLOMLGH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FGOKNLOMLGH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86C4B0)
#define FGOKNLOMLGH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FGOKNLOMLGH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86C4F0)
#define FGOKNLOMLGH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86C500)
#define FGOKNLOMLGH_OJHCEAJPHLM_1_OFFSET UNITYSDK_OFFSET(0x190D38A0)
#define FGOKNLOMLGH_OJHCEAJPHLM_OFFSET UNITYSDK_OFFSET(0x190D3640)
#define FGOKNLOMLGH___INIT_OFFSET UNITYSDK_OFFSET(0x86C490)

inline static constexpr unsigned int FGOKNLOMLGH_TypeDefinitionIndex = 17998;

struct alignas(8) FGOKNLOMLGH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKNLOMLGH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGOKNLOMLGH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FGOKNLOMLGH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FGOKNLOMLGH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGOKNLOMLGH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FGOKNLOMLGH OJHCEAJPHLM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FGOKNLOMLGH CCPFNEJPEPE)
	{
		return ((::FGOKNLOMLGH(*)(::FlatBuffers::ByteBuffer*, ::FGOKNLOMLGH))((::PBYTE)hIl2Cpp + FGOKNLOMLGH_OJHCEAJPHLM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HJPGFDGDFED& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HJPGFDGDFED&))((::PBYTE)hIl2Cpp + FGOKNLOMLGH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HJPGFDGDFED& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HJPGFDGDFED&, ::System::Int32&))((::PBYTE)hIl2Cpp + FGOKNLOMLGH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FGOKNLOMLGH OJHCEAJPHLM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FGOKNLOMLGH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGOKNLOMLGH_OJHCEAJPHLM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKNLOMLGH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOKNLOMLGH_ELHEGLOJKPK_OFFSET))(this);
	}
};

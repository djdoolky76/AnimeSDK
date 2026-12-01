#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HEDNPBNONGF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PKONICMMAEG_DJDMDHMEIOB_1_OFFSET UNITYSDK_OFFSET(0x1F164CC0)
#define PKONICMMAEG_DJDMDHMEIOB_OFFSET UNITYSDK_OFFSET(0x1F164C50)
#define PKONICMMAEG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PKONICMMAEG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PKONICMMAEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94F100)
#define PKONICMMAEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKONICMMAEG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94F0E0)
#define PKONICMMAEG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94F0F0)
#define PKONICMMAEG___INIT_OFFSET UNITYSDK_OFFSET(0x94F0C0)

inline static constexpr unsigned int PKONICMMAEG_TypeDefinitionIndex = 9455;

struct alignas(8) PKONICMMAEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONICMMAEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKONICMMAEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONICMMAEG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PKONICMMAEG DJDMDHMEIOB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKONICMMAEG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKONICMMAEG_DJDMDHMEIOB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HEDNPBNONGF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEDNPBNONGF&, ::System::Int32&))((::PBYTE)hIl2Cpp + PKONICMMAEG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HEDNPBNONGF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEDNPBNONGF&))((::PBYTE)hIl2Cpp + PKONICMMAEG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKONICMMAEG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PKONICMMAEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKONICMMAEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKONICMMAEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PKONICMMAEG DJDMDHMEIOB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PKONICMMAEG CCPFNEJPEPE)
	{
		return ((::PKONICMMAEG(*)(::FlatBuffers::ByteBuffer*, ::PKONICMMAEG))((::PBYTE)hIl2Cpp + PKONICMMAEG_DJDMDHMEIOB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

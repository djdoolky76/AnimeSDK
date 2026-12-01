#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DHIOJBCFFFJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFEKJPNCAJA_DHNEIEDHFCM_1_OFFSET UNITYSDK_OFFSET(0x1D7F9E40)
#define NFEKJPNCAJA_DHNEIEDHFCM_OFFSET UNITYSDK_OFFSET(0x1D7F9DE0)
#define NFEKJPNCAJA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NFEKJPNCAJA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NFEKJPNCAJA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89F5F0)
#define NFEKJPNCAJA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFEKJPNCAJA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89F5D0)
#define NFEKJPNCAJA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89F5E0)
#define NFEKJPNCAJA___INIT_OFFSET UNITYSDK_OFFSET(0x89F5B0)

inline static constexpr unsigned int NFEKJPNCAJA_TypeDefinitionIndex = 11263;

struct alignas(8) NFEKJPNCAJA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEKJPNCAJA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFEKJPNCAJA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DHIOJBCFFFJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHIOJBCFFFJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + NFEKJPNCAJA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEKJPNCAJA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFEKJPNCAJA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DHIOJBCFFFJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHIOJBCFFFJ&))((::PBYTE)hIl2Cpp + NFEKJPNCAJA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NFEKJPNCAJA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFEKJPNCAJA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFEKJPNCAJA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NFEKJPNCAJA DHNEIEDHFCM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NFEKJPNCAJA CCPFNEJPEPE)
	{
		return ((::NFEKJPNCAJA(*)(::FlatBuffers::ByteBuffer*, ::NFEKJPNCAJA))((::PBYTE)hIl2Cpp + NFEKJPNCAJA_DHNEIEDHFCM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NFEKJPNCAJA DHNEIEDHFCM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFEKJPNCAJA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFEKJPNCAJA_DHNEIEDHFCM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

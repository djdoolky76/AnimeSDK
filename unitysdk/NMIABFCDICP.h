#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GMMILJEDHID.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NMIABFCDICP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NMIABFCDICP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NMIABFCDICP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89F7E0)
#define NMIABFCDICP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NMIABFCDICP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89F7D0)
#define NMIABFCDICP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89F820)
#define NMIABFCDICP_PIDLAOGFJCJ_1_OFFSET UNITYSDK_OFFSET(0x1D7FFF80)
#define NMIABFCDICP_PIDLAOGFJCJ_OFFSET UNITYSDK_OFFSET(0x1D7FFF20)
#define NMIABFCDICP___INIT_OFFSET UNITYSDK_OFFSET(0x89F7B0)

inline static constexpr unsigned int NMIABFCDICP_TypeDefinitionIndex = 17933;

struct alignas(8) NMIABFCDICP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIABFCDICP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMIABFCDICP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GMMILJEDHID& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GMMILJEDHID&, ::System::Int32&))((::PBYTE)hIl2Cpp + NMIABFCDICP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::NMIABFCDICP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMIABFCDICP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMIABFCDICP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NMIABFCDICP PIDLAOGFJCJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NMIABFCDICP CCPFNEJPEPE)
	{
		return ((::NMIABFCDICP(*)(::FlatBuffers::ByteBuffer*, ::NMIABFCDICP))((::PBYTE)hIl2Cpp + NMIABFCDICP_PIDLAOGFJCJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NMIABFCDICP PIDLAOGFJCJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMIABFCDICP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMIABFCDICP_PIDLAOGFJCJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIABFCDICP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GMMILJEDHID& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GMMILJEDHID&))((::PBYTE)hIl2Cpp + NMIABFCDICP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMIABFCDICP_ELHEGLOJKPK_OFFSET))(this);
	}
};

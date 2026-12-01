#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GJKMDELPIMB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNMHHCPNIGA_AAFGNKEMEFC_1_OFFSET UNITYSDK_OFFSET(0x153711F0)
#define FNMHHCPNIGA_AAFGNKEMEFC_OFFSET UNITYSDK_OFFSET(0x153710F0)
#define FNMHHCPNIGA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FNMHHCPNIGA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FNMHHCPNIGA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D7C70)
#define FNMHHCPNIGA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNMHHCPNIGA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D7CB0)
#define FNMHHCPNIGA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D7CC0)
#define FNMHHCPNIGA___INIT_OFFSET UNITYSDK_OFFSET(0x7D7C50)

inline static constexpr unsigned int FNMHHCPNIGA_TypeDefinitionIndex = 18095;

struct alignas(8) FNMHHCPNIGA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMHHCPNIGA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNMHHCPNIGA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FNMHHCPNIGA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNMHHCPNIGA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNMHHCPNIGA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMHHCPNIGA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FNMHHCPNIGA AAFGNKEMEFC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FNMHHCPNIGA CCPFNEJPEPE)
	{
		return ((::FNMHHCPNIGA(*)(::FlatBuffers::ByteBuffer*, ::FNMHHCPNIGA))((::PBYTE)hIl2Cpp + FNMHHCPNIGA_AAFGNKEMEFC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GJKMDELPIMB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GJKMDELPIMB&))((::PBYTE)hIl2Cpp + FNMHHCPNIGA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FNMHHCPNIGA AAFGNKEMEFC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNMHHCPNIGA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNMHHCPNIGA_AAFGNKEMEFC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GJKMDELPIMB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GJKMDELPIMB&, ::System::Int32&))((::PBYTE)hIl2Cpp + FNMHHCPNIGA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMHHCPNIGA_IGEMJOIFLJN_OFFSET))(this);
	}
};

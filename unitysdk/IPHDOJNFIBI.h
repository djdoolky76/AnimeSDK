#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FFLOBKPOKCN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IPHDOJNFIBI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IPHDOJNFIBI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IPHDOJNFIBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D690)
#define IPHDOJNFIBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IPHDOJNFIBI_HKKFCAOJMBF_1_OFFSET UNITYSDK_OFFSET(0x1781DB00)
#define IPHDOJNFIBI_HKKFCAOJMBF_OFFSET UNITYSDK_OFFSET(0x1781DA00)
#define IPHDOJNFIBI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D6D0)
#define IPHDOJNFIBI___INIT_OFFSET UNITYSDK_OFFSET(0x82D670)

inline static constexpr unsigned int IPHDOJNFIBI_TypeDefinitionIndex = 11925;

struct alignas(8) IPHDOJNFIBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHDOJNFIBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPHDOJNFIBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IPHDOJNFIBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPHDOJNFIBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPHDOJNFIBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHDOJNFIBI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IPHDOJNFIBI HKKFCAOJMBF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IPHDOJNFIBI CCPFNEJPEPE)
	{
		return ((::IPHDOJNFIBI(*)(::FlatBuffers::ByteBuffer*, ::IPHDOJNFIBI))((::PBYTE)hIl2Cpp + IPHDOJNFIBI_HKKFCAOJMBF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FFLOBKPOKCN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFLOBKPOKCN&))((::PBYTE)hIl2Cpp + IPHDOJNFIBI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IPHDOJNFIBI HKKFCAOJMBF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPHDOJNFIBI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPHDOJNFIBI_HKKFCAOJMBF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPHDOJNFIBI_ELHEGLOJKPK_OFFSET))(this);
	}
};

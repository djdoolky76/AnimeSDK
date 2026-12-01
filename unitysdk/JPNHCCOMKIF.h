#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LOMOEFJIMHN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JPNHCCOMKIF_EAGGMHKJICG_1_OFFSET UNITYSDK_OFFSET(0x141F0D80)
#define JPNHCCOMKIF_EAGGMHKJICG_OFFSET UNITYSDK_OFFSET(0x141F0D10)
#define JPNHCCOMKIF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JPNHCCOMKIF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JPNHCCOMKIF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A27C0)
#define JPNHCCOMKIF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JPNHCCOMKIF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A2810)
#define JPNHCCOMKIF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A2800)
#define JPNHCCOMKIF___INIT_OFFSET UNITYSDK_OFFSET(0x7A27A0)

inline static constexpr unsigned int JPNHCCOMKIF_TypeDefinitionIndex = 14178;

struct alignas(8) JPNHCCOMKIF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNHCCOMKIF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPNHCCOMKIF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JPNHCCOMKIF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPNHCCOMKIF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPNHCCOMKIF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LOMOEFJIMHN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LOMOEFJIMHN&))((::PBYTE)hIl2Cpp + JPNHCCOMKIF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNHCCOMKIF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPNHCCOMKIF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LOMOEFJIMHN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LOMOEFJIMHN&, ::System::Int32&))((::PBYTE)hIl2Cpp + JPNHCCOMKIF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::JPNHCCOMKIF EAGGMHKJICG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPNHCCOMKIF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPNHCCOMKIF_EAGGMHKJICG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JPNHCCOMKIF EAGGMHKJICG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JPNHCCOMKIF CCPFNEJPEPE)
	{
		return ((::JPNHCCOMKIF(*)(::FlatBuffers::ByteBuffer*, ::JPNHCCOMKIF))((::PBYTE)hIl2Cpp + JPNHCCOMKIF_EAGGMHKJICG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

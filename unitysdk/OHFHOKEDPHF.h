#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JMHIFNCGCPN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OHFHOKEDPHF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OHFHOKEDPHF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OHFHOKEDPHF_FBLHIINLNMF_1_OFFSET UNITYSDK_OFFSET(0x18092880)
#define OHFHOKEDPHF_FBLHIINLNMF_OFFSET UNITYSDK_OFFSET(0x18092810)
#define OHFHOKEDPHF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8442C0)
#define OHFHOKEDPHF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OHFHOKEDPHF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8442B0)
#define OHFHOKEDPHF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844300)
#define OHFHOKEDPHF___INIT_OFFSET UNITYSDK_OFFSET(0x844290)

inline static constexpr unsigned int OHFHOKEDPHF_TypeDefinitionIndex = 17463;

struct alignas(8) OHFHOKEDPHF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFHOKEDPHF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHFHOKEDPHF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JMHIFNCGCPN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMHIFNCGCPN&))((::PBYTE)hIl2Cpp + OHFHOKEDPHF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OHFHOKEDPHF FBLHIINLNMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHFHOKEDPHF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHFHOKEDPHF_FBLHIINLNMF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::OHFHOKEDPHF FBLHIINLNMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OHFHOKEDPHF CCPFNEJPEPE)
	{
		return ((::OHFHOKEDPHF(*)(::FlatBuffers::ByteBuffer*, ::OHFHOKEDPHF))((::PBYTE)hIl2Cpp + OHFHOKEDPHF_FBLHIINLNMF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JMHIFNCGCPN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMHIFNCGCPN&, ::System::Int32&))((::PBYTE)hIl2Cpp + OHFHOKEDPHF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFHOKEDPHF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::OHFHOKEDPHF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OHFHOKEDPHF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OHFHOKEDPHF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFHOKEDPHF_IGEMJOIFLJN_OFFSET))(this);
	}
};

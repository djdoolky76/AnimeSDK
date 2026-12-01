#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AEDKIKBGKDP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BJDKGAACMME_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BJDKGAACMME_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BJDKGAACMME_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814420)
#define BJDKGAACMME_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BJDKGAACMME_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x814410)
#define BJDKGAACMME_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814460)
#define BJDKGAACMME_OCFLLOAPNCA_1_OFFSET UNITYSDK_OFFSET(0x16CE2B40)
#define BJDKGAACMME_OCFLLOAPNCA_OFFSET UNITYSDK_OFFSET(0x16CE2AD0)
#define BJDKGAACMME___INIT_OFFSET UNITYSDK_OFFSET(0x8143F0)

inline static constexpr unsigned int BJDKGAACMME_TypeDefinitionIndex = 10582;

struct alignas(8) BJDKGAACMME
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDKGAACMME_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJDKGAACMME___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BJDKGAACMME OCFLLOAPNCA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJDKGAACMME(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJDKGAACMME_OCFLLOAPNCA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDKGAACMME_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AEDKIKBGKDP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AEDKIKBGKDP&, ::System::Int32&))((::PBYTE)hIl2Cpp + BJDKGAACMME_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::BJDKGAACMME FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJDKGAACMME(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJDKGAACMME_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BJDKGAACMME OCFLLOAPNCA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BJDKGAACMME CCPFNEJPEPE)
	{
		return ((::BJDKGAACMME(*)(::FlatBuffers::ByteBuffer*, ::BJDKGAACMME))((::PBYTE)hIl2Cpp + BJDKGAACMME_OCFLLOAPNCA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AEDKIKBGKDP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AEDKIKBGKDP&))((::PBYTE)hIl2Cpp + BJDKGAACMME_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDKGAACMME_IGEMJOIFLJN_OFFSET))(this);
	}
};

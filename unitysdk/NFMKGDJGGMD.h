#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NOFCJHEAGIN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFMKGDJGGMD_DMCMMCDJPDM_1_OFFSET UNITYSDK_OFFSET(0x18088CB0)
#define NFMKGDJGGMD_DMCMMCDJPDM_OFFSET UNITYSDK_OFFSET(0x18088BB0)
#define NFMKGDJGGMD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NFMKGDJGGMD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NFMKGDJGGMD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843D30)
#define NFMKGDJGGMD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFMKGDJGGMD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x843D80)
#define NFMKGDJGGMD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843D70)
#define NFMKGDJGGMD___INIT_OFFSET UNITYSDK_OFFSET(0x843D10)

inline static constexpr unsigned int NFMKGDJGGMD_TypeDefinitionIndex = 17609;

struct alignas(8) NFMKGDJGGMD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMKGDJGGMD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFMKGDJGGMD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NFMKGDJGGMD DMCMMCDJPDM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NFMKGDJGGMD CCPFNEJPEPE)
	{
		return ((::NFMKGDJGGMD(*)(::FlatBuffers::ByteBuffer*, ::NFMKGDJGGMD))((::PBYTE)hIl2Cpp + NFMKGDJGGMD_DMCMMCDJPDM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NFMKGDJGGMD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFMKGDJGGMD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFMKGDJGGMD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMKGDJGGMD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NFMKGDJGGMD DMCMMCDJPDM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFMKGDJGGMD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFMKGDJGGMD_DMCMMCDJPDM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMKGDJGGMD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NOFCJHEAGIN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NOFCJHEAGIN&, ::System::Int32&))((::PBYTE)hIl2Cpp + NFMKGDJGGMD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NOFCJHEAGIN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NOFCJHEAGIN&))((::PBYTE)hIl2Cpp + NFMKGDJGGMD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

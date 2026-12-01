#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OKJDFALBIDA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ANOHBFPNKOC_CDDHHKFBHAF_1_OFFSET UNITYSDK_OFFSET(0x1688DE50)
#define ANOHBFPNKOC_CDDHHKFBHAF_OFFSET UNITYSDK_OFFSET(0x1688DDE0)
#define ANOHBFPNKOC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ANOHBFPNKOC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ANOHBFPNKOC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806070)
#define ANOHBFPNKOC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ANOHBFPNKOC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8060B0)
#define ANOHBFPNKOC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806060)
#define ANOHBFPNKOC___INIT_OFFSET UNITYSDK_OFFSET(0x806040)

inline static constexpr unsigned int ANOHBFPNKOC_TypeDefinitionIndex = 10403;

struct alignas(8) ANOHBFPNKOC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANOHBFPNKOC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANOHBFPNKOC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANOHBFPNKOC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANOHBFPNKOC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OKJDFALBIDA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKJDFALBIDA&))((::PBYTE)hIl2Cpp + ANOHBFPNKOC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ANOHBFPNKOC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANOHBFPNKOC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANOHBFPNKOC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ANOHBFPNKOC CDDHHKFBHAF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ANOHBFPNKOC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ANOHBFPNKOC_CDDHHKFBHAF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ANOHBFPNKOC CDDHHKFBHAF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ANOHBFPNKOC CCPFNEJPEPE)
	{
		return ((::ANOHBFPNKOC(*)(::FlatBuffers::ByteBuffer*, ::ANOHBFPNKOC))((::PBYTE)hIl2Cpp + ANOHBFPNKOC_CDDHHKFBHAF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OKJDFALBIDA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKJDFALBIDA&, ::System::Int32&))((::PBYTE)hIl2Cpp + ANOHBFPNKOC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

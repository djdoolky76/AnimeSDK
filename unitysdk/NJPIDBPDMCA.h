#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CNADIDJCDHJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NJPIDBPDMCA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NJPIDBPDMCA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NJPIDBPDMCA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x899680)
#define NJPIDBPDMCA_FKAPMEHMGNI_1_OFFSET UNITYSDK_OFFSET(0x1D2526F0)
#define NJPIDBPDMCA_FKAPMEHMGNI_OFFSET UNITYSDK_OFFSET(0x1D252630)
#define NJPIDBPDMCA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJPIDBPDMCA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8996D0)
#define NJPIDBPDMCA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8996C0)
#define NJPIDBPDMCA___INIT_OFFSET UNITYSDK_OFFSET(0x899660)

inline static constexpr unsigned int NJPIDBPDMCA_TypeDefinitionIndex = 10447;

struct alignas(8) NJPIDBPDMCA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPIDBPDMCA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJPIDBPDMCA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NJPIDBPDMCA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJPIDBPDMCA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJPIDBPDMCA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NJPIDBPDMCA FKAPMEHMGNI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NJPIDBPDMCA CCPFNEJPEPE)
	{
		return ((::NJPIDBPDMCA(*)(::FlatBuffers::ByteBuffer*, ::NJPIDBPDMCA))((::PBYTE)hIl2Cpp + NJPIDBPDMCA_FKAPMEHMGNI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPIDBPDMCA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPIDBPDMCA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NJPIDBPDMCA FKAPMEHMGNI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJPIDBPDMCA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJPIDBPDMCA_FKAPMEHMGNI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CNADIDJCDHJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNADIDJCDHJ&))((::PBYTE)hIl2Cpp + NJPIDBPDMCA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CNADIDJCDHJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNADIDJCDHJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + NJPIDBPDMCA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

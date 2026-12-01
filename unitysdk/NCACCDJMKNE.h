#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CBDCHMOFNOC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCACCDJMKNE_BHEFECLJOOG_1_OFFSET UNITYSDK_OFFSET(0x1D24C5F0)
#define NCACCDJMKNE_BHEFECLJOOG_OFFSET UNITYSDK_OFFSET(0x1D24C350)
#define NCACCDJMKNE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NCACCDJMKNE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NCACCDJMKNE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8993F0)
#define NCACCDJMKNE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NCACCDJMKNE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8993E0)
#define NCACCDJMKNE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x899430)
#define NCACCDJMKNE___INIT_OFFSET UNITYSDK_OFFSET(0x8993C0)

inline static constexpr unsigned int NCACCDJMKNE_TypeDefinitionIndex = 15649;

struct alignas(8) NCACCDJMKNE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCACCDJMKNE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCACCDJMKNE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NCACCDJMKNE BHEFECLJOOG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NCACCDJMKNE CCPFNEJPEPE)
	{
		return ((::NCACCDJMKNE(*)(::FlatBuffers::ByteBuffer*, ::NCACCDJMKNE))((::PBYTE)hIl2Cpp + NCACCDJMKNE_BHEFECLJOOG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CBDCHMOFNOC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CBDCHMOFNOC&, ::System::Int32&))((::PBYTE)hIl2Cpp + NCACCDJMKNE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NCACCDJMKNE BHEFECLJOOG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCACCDJMKNE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCACCDJMKNE_BHEFECLJOOG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::NCACCDJMKNE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NCACCDJMKNE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NCACCDJMKNE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CBDCHMOFNOC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CBDCHMOFNOC&))((::PBYTE)hIl2Cpp + NCACCDJMKNE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCACCDJMKNE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCACCDJMKNE_IGEMJOIFLJN_OFFSET))(this);
	}
};

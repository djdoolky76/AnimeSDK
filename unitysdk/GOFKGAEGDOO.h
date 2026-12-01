#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LPFEAKGJJGG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GOFKGAEGDOO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GOFKGAEGDOO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GOFKGAEGDOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8116D0)
#define GOFKGAEGDOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GOFKGAEGDOO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8116C0)
#define GOFKGAEGDOO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811710)
#define GOFKGAEGDOO_NPODONFOGJD_1_OFFSET UNITYSDK_OFFSET(0x16C24BA0)
#define GOFKGAEGDOO_NPODONFOGJD_OFFSET UNITYSDK_OFFSET(0x16C24AA0)
#define GOFKGAEGDOO___INIT_OFFSET UNITYSDK_OFFSET(0x8116A0)

inline static constexpr unsigned int GOFKGAEGDOO_TypeDefinitionIndex = 10145;

struct alignas(8) GOFKGAEGDOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOFKGAEGDOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOFKGAEGDOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LPFEAKGJJGG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LPFEAKGJJGG&, ::System::Int32&))((::PBYTE)hIl2Cpp + GOFKGAEGDOO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GOFKGAEGDOO NPODONFOGJD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GOFKGAEGDOO CCPFNEJPEPE)
	{
		return ((::GOFKGAEGDOO(*)(::FlatBuffers::ByteBuffer*, ::GOFKGAEGDOO))((::PBYTE)hIl2Cpp + GOFKGAEGDOO_NPODONFOGJD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GOFKGAEGDOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GOFKGAEGDOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOFKGAEGDOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOFKGAEGDOO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GOFKGAEGDOO NPODONFOGJD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GOFKGAEGDOO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GOFKGAEGDOO_NPODONFOGJD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LPFEAKGJJGG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LPFEAKGJJGG&))((::PBYTE)hIl2Cpp + GOFKGAEGDOO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOFKGAEGDOO_ELHEGLOJKPK_OFFSET))(this);
	}
};

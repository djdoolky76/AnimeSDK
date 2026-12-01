#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JEDCJMPLKLI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNCBNONMFPI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JNCBNONMFPI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JNCBNONMFPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892FC0)
#define JNCBNONMFPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JNCBNONMFPI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x893000)
#define JNCBNONMFPI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x893010)
#define JNCBNONMFPI_KHMKJGEICJO_1_OFFSET UNITYSDK_OFFSET(0x1CBABBF0)
#define JNCBNONMFPI_KHMKJGEICJO_OFFSET UNITYSDK_OFFSET(0x1CBABB80)
#define JNCBNONMFPI___INIT_OFFSET UNITYSDK_OFFSET(0x892FA0)

inline static constexpr unsigned int JNCBNONMFPI_TypeDefinitionIndex = 15878;

struct alignas(8) JNCBNONMFPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCBNONMFPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNCBNONMFPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JEDCJMPLKLI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEDCJMPLKLI&))((::PBYTE)hIl2Cpp + JNCBNONMFPI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JNCBNONMFPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNCBNONMFPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNCBNONMFPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JNCBNONMFPI KHMKJGEICJO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JNCBNONMFPI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JNCBNONMFPI_KHMKJGEICJO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCBNONMFPI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JEDCJMPLKLI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEDCJMPLKLI&, ::System::Int32&))((::PBYTE)hIl2Cpp + JNCBNONMFPI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCBNONMFPI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JNCBNONMFPI KHMKJGEICJO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JNCBNONMFPI CCPFNEJPEPE)
	{
		return ((::JNCBNONMFPI(*)(::FlatBuffers::ByteBuffer*, ::JNCBNONMFPI))((::PBYTE)hIl2Cpp + JNCBNONMFPI_KHMKJGEICJO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

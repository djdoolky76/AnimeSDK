#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DPALILIBONA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EBNLDLNOKIO_BDJBNIECIOI_1_OFFSET UNITYSDK_OFFSET(0x17F94C40)
#define EBNLDLNOKIO_BDJBNIECIOI_OFFSET UNITYSDK_OFFSET(0x17F94BD0)
#define EBNLDLNOKIO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EBNLDLNOKIO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EBNLDLNOKIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F030)
#define EBNLDLNOKIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBNLDLNOKIO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83F020)
#define EBNLDLNOKIO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F010)
#define EBNLDLNOKIO___INIT_OFFSET UNITYSDK_OFFSET(0x83EFF0)

inline static constexpr unsigned int EBNLDLNOKIO_TypeDefinitionIndex = 13943;

struct alignas(8) EBNLDLNOKIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNLDLNOKIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBNLDLNOKIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNLDLNOKIO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNLDLNOKIO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DPALILIBONA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPALILIBONA&, ::System::Int32&))((::PBYTE)hIl2Cpp + EBNLDLNOKIO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::EBNLDLNOKIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBNLDLNOKIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBNLDLNOKIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DPALILIBONA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPALILIBONA&))((::PBYTE)hIl2Cpp + EBNLDLNOKIO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EBNLDLNOKIO BDJBNIECIOI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBNLDLNOKIO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBNLDLNOKIO_BDJBNIECIOI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::EBNLDLNOKIO BDJBNIECIOI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EBNLDLNOKIO CCPFNEJPEPE)
	{
		return ((::EBNLDLNOKIO(*)(::FlatBuffers::ByteBuffer*, ::EBNLDLNOKIO))((::PBYTE)hIl2Cpp + EBNLDLNOKIO_BDJBNIECIOI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

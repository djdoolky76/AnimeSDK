#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GFHNIOGGLIO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEPCOLAEHCH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OEPCOLAEHCH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OEPCOLAEHCH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94E8E0)
#define OEPCOLAEHCH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEPCOLAEHCH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x94E920)
#define OEPCOLAEHCH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94E8D0)
#define OEPCOLAEHCH_JPHFCJBCPEJ_1_OFFSET UNITYSDK_OFFSET(0x1F1568B0)
#define OEPCOLAEHCH_JPHFCJBCPEJ_OFFSET UNITYSDK_OFFSET(0x1F156810)
#define OEPCOLAEHCH___INIT_OFFSET UNITYSDK_OFFSET(0x94E8B0)

inline static constexpr unsigned int OEPCOLAEHCH_TypeDefinitionIndex = 11946;

struct alignas(8) OEPCOLAEHCH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPCOLAEHCH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEPCOLAEHCH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OEPCOLAEHCH JPHFCJBCPEJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OEPCOLAEHCH CCPFNEJPEPE)
	{
		return ((::OEPCOLAEHCH(*)(::FlatBuffers::ByteBuffer*, ::OEPCOLAEHCH))((::PBYTE)hIl2Cpp + OEPCOLAEHCH_JPHFCJBCPEJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::OEPCOLAEHCH JPHFCJBCPEJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEPCOLAEHCH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEPCOLAEHCH_JPHFCJBCPEJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPCOLAEHCH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GFHNIOGGLIO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GFHNIOGGLIO&))((::PBYTE)hIl2Cpp + OEPCOLAEHCH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OEPCOLAEHCH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEPCOLAEHCH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEPCOLAEHCH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPCOLAEHCH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GFHNIOGGLIO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GFHNIOGGLIO&, ::System::Int32&))((::PBYTE)hIl2Cpp + OEPCOLAEHCH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

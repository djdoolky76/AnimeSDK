#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DLIMPMBLBII.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EDPCOKGEGEI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EDPCOKGEGEI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EDPCOKGEGEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8362C0)
#define EDPCOKGEGEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDPCOKGEGEI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x836310)
#define EDPCOKGEGEI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x836300)
#define EDPCOKGEGEI_OBHNHDBGLLP_1_OFFSET UNITYSDK_OFFSET(0x17AFD4C0)
#define EDPCOKGEGEI_OBHNHDBGLLP_OFFSET UNITYSDK_OFFSET(0x17AFD3C0)
#define EDPCOKGEGEI___INIT_OFFSET UNITYSDK_OFFSET(0x8362A0)

inline static constexpr unsigned int EDPCOKGEGEI_TypeDefinitionIndex = 12012;

struct alignas(8) EDPCOKGEGEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPCOKGEGEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDPCOKGEGEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EDPCOKGEGEI OBHNHDBGLLP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EDPCOKGEGEI CCPFNEJPEPE)
	{
		return ((::EDPCOKGEGEI(*)(::FlatBuffers::ByteBuffer*, ::EDPCOKGEGEI))((::PBYTE)hIl2Cpp + EDPCOKGEGEI_OBHNHDBGLLP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::EDPCOKGEGEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDPCOKGEGEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDPCOKGEGEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPCOKGEGEI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPCOKGEGEI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EDPCOKGEGEI OBHNHDBGLLP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDPCOKGEGEI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDPCOKGEGEI_OBHNHDBGLLP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DLIMPMBLBII& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLIMPMBLBII&, ::System::Int32&))((::PBYTE)hIl2Cpp + EDPCOKGEGEI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DLIMPMBLBII& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLIMPMBLBII&))((::PBYTE)hIl2Cpp + EDPCOKGEGEI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

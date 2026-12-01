#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CLNBAECEEAO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PEDFLJDOIFB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PEDFLJDOIFB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PEDFLJDOIFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92C940)
#define PEDFLJDOIFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PEDFLJDOIFB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92C930)
#define PEDFLJDOIFB_IFCGJJIOLDB_1_OFFSET UNITYSDK_OFFSET(0x1E7996F0)
#define PEDFLJDOIFB_IFCGJJIOLDB_OFFSET UNITYSDK_OFFSET(0x1E799680)
#define PEDFLJDOIFB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92C920)
#define PEDFLJDOIFB___INIT_OFFSET UNITYSDK_OFFSET(0x92C900)

inline static constexpr unsigned int PEDFLJDOIFB_TypeDefinitionIndex = 16634;

struct alignas(8) PEDFLJDOIFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDFLJDOIFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEDFLJDOIFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PEDFLJDOIFB IFCGJJIOLDB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEDFLJDOIFB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEDFLJDOIFB_IFCGJJIOLDB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PEDFLJDOIFB IFCGJJIOLDB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PEDFLJDOIFB CCPFNEJPEPE)
	{
		return ((::PEDFLJDOIFB(*)(::FlatBuffers::ByteBuffer*, ::PEDFLJDOIFB))((::PBYTE)hIl2Cpp + PEDFLJDOIFB_IFCGJJIOLDB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDFLJDOIFB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDFLJDOIFB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CLNBAECEEAO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CLNBAECEEAO&, ::System::Int32&))((::PBYTE)hIl2Cpp + PEDFLJDOIFB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CLNBAECEEAO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CLNBAECEEAO&))((::PBYTE)hIl2Cpp + PEDFLJDOIFB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PEDFLJDOIFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PEDFLJDOIFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PEDFLJDOIFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

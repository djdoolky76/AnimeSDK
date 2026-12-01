#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NFFCFJACCCG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EODKDHNDNMB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EODKDHNDNMB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EODKDHNDNMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x836690)
#define EODKDHNDNMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EODKDHNDNMB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x836680)
#define EODKDHNDNMB_ODBFKOJJPHE_1_OFFSET UNITYSDK_OFFSET(0x17B09FA0)
#define EODKDHNDNMB_ODBFKOJJPHE_OFFSET UNITYSDK_OFFSET(0x17B09F30)
#define EODKDHNDNMB___INIT_OFFSET UNITYSDK_OFFSET(0x836660)

inline static constexpr unsigned int EODKDHNDNMB_TypeDefinitionIndex = 12027;

struct alignas(8) EODKDHNDNMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EODKDHNDNMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EODKDHNDNMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EODKDHNDNMB ODBFKOJJPHE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EODKDHNDNMB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EODKDHNDNMB_ODBFKOJJPHE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EODKDHNDNMB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NFFCFJACCCG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NFFCFJACCCG&))((::PBYTE)hIl2Cpp + EODKDHNDNMB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EODKDHNDNMB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::EODKDHNDNMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EODKDHNDNMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EODKDHNDNMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EODKDHNDNMB ODBFKOJJPHE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EODKDHNDNMB CCPFNEJPEPE)
	{
		return ((::EODKDHNDNMB(*)(::FlatBuffers::ByteBuffer*, ::EODKDHNDNMB))((::PBYTE)hIl2Cpp + EODKDHNDNMB_ODBFKOJJPHE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

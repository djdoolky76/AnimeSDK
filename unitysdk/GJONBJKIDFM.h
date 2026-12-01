#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IDONMPLBODE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GJONBJKIDFM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GJONBJKIDFM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GJONBJKIDFM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817770)
#define GJONBJKIDFM_FMKPMIHEPHE_1_OFFSET UNITYSDK_OFFSET(0x16DF6060)
#define GJONBJKIDFM_FMKPMIHEPHE_OFFSET UNITYSDK_OFFSET(0x16DF5FA0)
#define GJONBJKIDFM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GJONBJKIDFM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8177B0)
#define GJONBJKIDFM___INIT_OFFSET UNITYSDK_OFFSET(0x817750)

inline static constexpr unsigned int GJONBJKIDFM_TypeDefinitionIndex = 17305;

struct alignas(8) GJONBJKIDFM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJONBJKIDFM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJONBJKIDFM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GJONBJKIDFM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJONBJKIDFM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJONBJKIDFM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GJONBJKIDFM FMKPMIHEPHE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GJONBJKIDFM CCPFNEJPEPE)
	{
		return ((::GJONBJKIDFM(*)(::FlatBuffers::ByteBuffer*, ::GJONBJKIDFM))((::PBYTE)hIl2Cpp + GJONBJKIDFM_FMKPMIHEPHE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJONBJKIDFM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GJONBJKIDFM FMKPMIHEPHE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJONBJKIDFM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJONBJKIDFM_FMKPMIHEPHE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IDONMPLBODE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDONMPLBODE&))((::PBYTE)hIl2Cpp + GJONBJKIDFM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJONBJKIDFM_IGEMJOIFLJN_OFFSET))(this);
	}
};

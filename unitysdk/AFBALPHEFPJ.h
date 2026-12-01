#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LJJLKNKMDJP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFBALPHEFPJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AFBALPHEFPJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AFBALPHEFPJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D57D0)
#define AFBALPHEFPJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFBALPHEFPJ_HOMLOKMOHMI_1_OFFSET UNITYSDK_OFFSET(0x1532F0A0)
#define AFBALPHEFPJ_HOMLOKMOHMI_OFFSET UNITYSDK_OFFSET(0x1532EF00)
#define AFBALPHEFPJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D57C0)
#define AFBALPHEFPJ___INIT_OFFSET UNITYSDK_OFFSET(0x7D57A0)

inline static constexpr unsigned int AFBALPHEFPJ_TypeDefinitionIndex = 12074;

struct alignas(8) AFBALPHEFPJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBALPHEFPJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFBALPHEFPJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AFBALPHEFPJ HOMLOKMOHMI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AFBALPHEFPJ CCPFNEJPEPE)
	{
		return ((::AFBALPHEFPJ(*)(::FlatBuffers::ByteBuffer*, ::AFBALPHEFPJ))((::PBYTE)hIl2Cpp + AFBALPHEFPJ_HOMLOKMOHMI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBALPHEFPJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBALPHEFPJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LJJLKNKMDJP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LJJLKNKMDJP&))((::PBYTE)hIl2Cpp + AFBALPHEFPJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AFBALPHEFPJ HOMLOKMOHMI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFBALPHEFPJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFBALPHEFPJ_HOMLOKMOHMI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AFBALPHEFPJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFBALPHEFPJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFBALPHEFPJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

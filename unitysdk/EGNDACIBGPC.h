#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GIAOMAMBLMN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EGNDACIBGPC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EGNDACIBGPC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EGNDACIBGPC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x825890)
#define EGNDACIBGPC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGNDACIBGPC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8258D0)
#define EGNDACIBGPC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x825880)
#define EGNDACIBGPC_PDBANOAOPIA_1_OFFSET UNITYSDK_OFFSET(0x174F04B0)
#define EGNDACIBGPC_PDBANOAOPIA_OFFSET UNITYSDK_OFFSET(0x174F02F0)
#define EGNDACIBGPC___INIT_OFFSET UNITYSDK_OFFSET(0x825860)

inline static constexpr unsigned int EGNDACIBGPC_TypeDefinitionIndex = 16918;

struct alignas(8) EGNDACIBGPC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNDACIBGPC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGNDACIBGPC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GIAOMAMBLMN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GIAOMAMBLMN&))((::PBYTE)hIl2Cpp + EGNDACIBGPC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNDACIBGPC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGNDACIBGPC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::EGNDACIBGPC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGNDACIBGPC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGNDACIBGPC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EGNDACIBGPC PDBANOAOPIA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EGNDACIBGPC CCPFNEJPEPE)
	{
		return ((::EGNDACIBGPC(*)(::FlatBuffers::ByteBuffer*, ::EGNDACIBGPC))((::PBYTE)hIl2Cpp + EGNDACIBGPC_PDBANOAOPIA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GIAOMAMBLMN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GIAOMAMBLMN&, ::System::Int32&))((::PBYTE)hIl2Cpp + EGNDACIBGPC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::EGNDACIBGPC PDBANOAOPIA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGNDACIBGPC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGNDACIBGPC_PDBANOAOPIA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

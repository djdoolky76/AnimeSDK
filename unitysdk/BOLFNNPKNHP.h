#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EJOHBGNCLKM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BOLFNNPKNHP_BAFOLGFACIC_1_OFFSET UNITYSDK_OFFSET(0x185FB4B0)
#define BOLFNNPKNHP_BAFOLGFACIC_OFFSET UNITYSDK_OFFSET(0x185FB450)
#define BOLFNNPKNHP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BOLFNNPKNHP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BOLFNNPKNHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84E840)
#define BOLFNNPKNHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BOLFNNPKNHP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84E830)
#define BOLFNNPKNHP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E880)
#define BOLFNNPKNHP___INIT_OFFSET UNITYSDK_OFFSET(0x84E810)

inline static constexpr unsigned int BOLFNNPKNHP_TypeDefinitionIndex = 16332;

struct alignas(8) BOLFNNPKNHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLFNNPKNHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOLFNNPKNHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EJOHBGNCLKM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJOHBGNCLKM&, ::System::Int32&))((::PBYTE)hIl2Cpp + BOLFNNPKNHP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EJOHBGNCLKM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJOHBGNCLKM&))((::PBYTE)hIl2Cpp + BOLFNNPKNHP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::BOLFNNPKNHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOLFNNPKNHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOLFNNPKNHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLFNNPKNHP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BOLFNNPKNHP BAFOLGFACIC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BOLFNNPKNHP CCPFNEJPEPE)
	{
		return ((::BOLFNNPKNHP(*)(::FlatBuffers::ByteBuffer*, ::BOLFNNPKNHP))((::PBYTE)hIl2Cpp + BOLFNNPKNHP_BAFOLGFACIC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLFNNPKNHP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BOLFNNPKNHP BAFOLGFACIC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BOLFNNPKNHP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BOLFNNPKNHP_BAFOLGFACIC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AHOLPNCHMCN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFKDFEMNLFP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KFKDFEMNLFP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KFKDFEMNLFP_EMBHNKKAKMN_1_OFFSET UNITYSDK_OFFSET(0x18D5C060)
#define KFKDFEMNLFP_EMBHNKKAKMN_OFFSET UNITYSDK_OFFSET(0x18D5BFF0)
#define KFKDFEMNLFP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D5F0)
#define KFKDFEMNLFP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KFKDFEMNLFP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85D5E0)
#define KFKDFEMNLFP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D630)
#define KFKDFEMNLFP___INIT_OFFSET UNITYSDK_OFFSET(0x85D5C0)

inline static constexpr unsigned int KFKDFEMNLFP_TypeDefinitionIndex = 15899;

struct alignas(8) KFKDFEMNLFP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFKDFEMNLFP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFKDFEMNLFP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KFKDFEMNLFP EMBHNKKAKMN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFKDFEMNLFP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFKDFEMNLFP_EMBHNKKAKMN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFKDFEMNLFP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KFKDFEMNLFP EMBHNKKAKMN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KFKDFEMNLFP CCPFNEJPEPE)
	{
		return ((::KFKDFEMNLFP(*)(::FlatBuffers::ByteBuffer*, ::KFKDFEMNLFP))((::PBYTE)hIl2Cpp + KFKDFEMNLFP_EMBHNKKAKMN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AHOLPNCHMCN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHOLPNCHMCN&, ::System::Int32&))((::PBYTE)hIl2Cpp + KFKDFEMNLFP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KFKDFEMNLFP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFKDFEMNLFP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFKDFEMNLFP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFKDFEMNLFP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AHOLPNCHMCN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHOLPNCHMCN&))((::PBYTE)hIl2Cpp + KFKDFEMNLFP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

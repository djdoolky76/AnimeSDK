#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CLHGCEOJNGG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMDAMNNEEME_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IMDAMNNEEME_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IMDAMNNEEME_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6BE0)
#define IMDAMNNEEME_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMDAMNNEEME_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B6BD0)
#define IMDAMNNEEME_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6BC0)
#define IMDAMNNEEME_LDDJIIPPDDJ_1_OFFSET UNITYSDK_OFFSET(0x1495DD30)
#define IMDAMNNEEME_LDDJIIPPDDJ_OFFSET UNITYSDK_OFFSET(0x1495DAD0)
#define IMDAMNNEEME___INIT_OFFSET UNITYSDK_OFFSET(0x7B6BA0)

inline static constexpr unsigned int IMDAMNNEEME_TypeDefinitionIndex = 16137;

struct alignas(8) IMDAMNNEEME
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDAMNNEEME_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMDAMNNEEME___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CLHGCEOJNGG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CLHGCEOJNGG&))((::PBYTE)hIl2Cpp + IMDAMNNEEME_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IMDAMNNEEME LDDJIIPPDDJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IMDAMNNEEME CCPFNEJPEPE)
	{
		return ((::IMDAMNNEEME(*)(::FlatBuffers::ByteBuffer*, ::IMDAMNNEEME))((::PBYTE)hIl2Cpp + IMDAMNNEEME_LDDJIIPPDDJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDAMNNEEME_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CLHGCEOJNGG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CLHGCEOJNGG&, ::System::Int32&))((::PBYTE)hIl2Cpp + IMDAMNNEEME_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::IMDAMNNEEME FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMDAMNNEEME(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMDAMNNEEME_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IMDAMNNEEME LDDJIIPPDDJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMDAMNNEEME(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMDAMNNEEME_LDDJIIPPDDJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDAMNNEEME_ELHEGLOJKPK_OFFSET))(this);
	}
};

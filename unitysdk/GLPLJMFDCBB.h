#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DBPEMODDIEP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GLPLJMFDCBB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GLPLJMFDCBB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GLPLJMFDCBB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82C860)
#define GLPLJMFDCBB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GLPLJMFDCBB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82C8A0)
#define GLPLJMFDCBB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82C8B0)
#define GLPLJMFDCBB_NIOBGDIGHPD_1_OFFSET UNITYSDK_OFFSET(0x17803260)
#define GLPLJMFDCBB_NIOBGDIGHPD_OFFSET UNITYSDK_OFFSET(0x178031F0)
#define GLPLJMFDCBB___INIT_OFFSET UNITYSDK_OFFSET(0x82C840)

inline static constexpr unsigned int GLPLJMFDCBB_TypeDefinitionIndex = 11304;

struct alignas(8) GLPLJMFDCBB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPLJMFDCBB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLPLJMFDCBB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GLPLJMFDCBB NIOBGDIGHPD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLPLJMFDCBB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLPLJMFDCBB_NIOBGDIGHPD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GLPLJMFDCBB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLPLJMFDCBB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLPLJMFDCBB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPLJMFDCBB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GLPLJMFDCBB NIOBGDIGHPD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GLPLJMFDCBB CCPFNEJPEPE)
	{
		return ((::GLPLJMFDCBB(*)(::FlatBuffers::ByteBuffer*, ::GLPLJMFDCBB))((::PBYTE)hIl2Cpp + GLPLJMFDCBB_NIOBGDIGHPD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DBPEMODDIEP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DBPEMODDIEP&, ::System::Int32&))((::PBYTE)hIl2Cpp + GLPLJMFDCBB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPLJMFDCBB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DBPEMODDIEP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DBPEMODDIEP&))((::PBYTE)hIl2Cpp + GLPLJMFDCBB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

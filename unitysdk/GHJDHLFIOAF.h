#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IIFNICMHBPM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GHJDHLFIOAF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GHJDHLFIOAF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GHJDHLFIOAF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8175F0)
#define GHJDHLFIOAF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GHJDHLFIOAF_HJHNGLKBBJH_1_OFFSET UNITYSDK_OFFSET(0x16DF46E0)
#define GHJDHLFIOAF_HJHNGLKBBJH_OFFSET UNITYSDK_OFFSET(0x16DF4680)
#define GHJDHLFIOAF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x817640)
#define GHJDHLFIOAF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817630)
#define GHJDHLFIOAF___INIT_OFFSET UNITYSDK_OFFSET(0x8175D0)

inline static constexpr unsigned int GHJDHLFIOAF_TypeDefinitionIndex = 12267;

struct alignas(8) GHJDHLFIOAF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJDHLFIOAF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHJDHLFIOAF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GHJDHLFIOAF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHJDHLFIOAF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHJDHLFIOAF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJDHLFIOAF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJDHLFIOAF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IIFNICMHBPM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IIFNICMHBPM&, ::System::Int32&))((::PBYTE)hIl2Cpp + GHJDHLFIOAF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GHJDHLFIOAF HJHNGLKBBJH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GHJDHLFIOAF CCPFNEJPEPE)
	{
		return ((::GHJDHLFIOAF(*)(::FlatBuffers::ByteBuffer*, ::GHJDHLFIOAF))((::PBYTE)hIl2Cpp + GHJDHLFIOAF_HJHNGLKBBJH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IIFNICMHBPM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IIFNICMHBPM&))((::PBYTE)hIl2Cpp + GHJDHLFIOAF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GHJDHLFIOAF HJHNGLKBBJH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHJDHLFIOAF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHJDHLFIOAF_HJHNGLKBBJH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

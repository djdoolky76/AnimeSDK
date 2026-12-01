#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DDJJFAPPHEF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AGGEGCFMHGN_ACNCKLFHLND_1_OFFSET UNITYSDK_OFFSET(0x17F72260)
#define AGGEGCFMHGN_ACNCKLFHLND_OFFSET UNITYSDK_OFFSET(0x17F721F0)
#define AGGEGCFMHGN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AGGEGCFMHGN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AGGEGCFMHGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E0D0)
#define AGGEGCFMHGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGGEGCFMHGN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83E110)
#define AGGEGCFMHGN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E120)
#define AGGEGCFMHGN___INIT_OFFSET UNITYSDK_OFFSET(0x83E0B0)

inline static constexpr unsigned int AGGEGCFMHGN_TypeDefinitionIndex = 13787;

struct alignas(8) AGGEGCFMHGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGEGCFMHGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGGEGCFMHGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AGGEGCFMHGN ACNCKLFHLND(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGGEGCFMHGN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGGEGCFMHGN_ACNCKLFHLND_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AGGEGCFMHGN ACNCKLFHLND_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AGGEGCFMHGN CCPFNEJPEPE)
	{
		return ((::AGGEGCFMHGN(*)(::FlatBuffers::ByteBuffer*, ::AGGEGCFMHGN))((::PBYTE)hIl2Cpp + AGGEGCFMHGN_ACNCKLFHLND_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::AGGEGCFMHGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGGEGCFMHGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGGEGCFMHGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DDJJFAPPHEF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DDJJFAPPHEF&, ::System::Int32&))((::PBYTE)hIl2Cpp + AGGEGCFMHGN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGEGCFMHGN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGGEGCFMHGN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DDJJFAPPHEF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DDJJFAPPHEF&))((::PBYTE)hIl2Cpp + AGGEGCFMHGN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

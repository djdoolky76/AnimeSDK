#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NANCPAMDAKD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OPABCDGNDEP_DJCBPIPOBOL_1_OFFSET UNITYSDK_OFFSET(0x1BB9C390)
#define OPABCDGNDEP_DJCBPIPOBOL_OFFSET UNITYSDK_OFFSET(0x1BB9C320)
#define OPABCDGNDEP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OPABCDGNDEP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OPABCDGNDEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887950)
#define OPABCDGNDEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPABCDGNDEP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x887990)
#define OPABCDGNDEP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8879A0)
#define OPABCDGNDEP___INIT_OFFSET UNITYSDK_OFFSET(0x887930)

inline static constexpr unsigned int OPABCDGNDEP_TypeDefinitionIndex = 11989;

struct alignas(8) OPABCDGNDEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPABCDGNDEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPABCDGNDEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::OPABCDGNDEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPABCDGNDEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPABCDGNDEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NANCPAMDAKD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NANCPAMDAKD&))((::PBYTE)hIl2Cpp + OPABCDGNDEP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NANCPAMDAKD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NANCPAMDAKD&, ::System::Int32&))((::PBYTE)hIl2Cpp + OPABCDGNDEP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OPABCDGNDEP DJCBPIPOBOL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPABCDGNDEP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPABCDGNDEP_DJCBPIPOBOL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::OPABCDGNDEP DJCBPIPOBOL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OPABCDGNDEP CCPFNEJPEPE)
	{
		return ((::OPABCDGNDEP(*)(::FlatBuffers::ByteBuffer*, ::OPABCDGNDEP))((::PBYTE)hIl2Cpp + OPABCDGNDEP_DJCBPIPOBOL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPABCDGNDEP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPABCDGNDEP_ELHEGLOJKPK_OFFSET))(this);
	}
};

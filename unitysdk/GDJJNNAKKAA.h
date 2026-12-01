#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ENOBOGGDGMD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDJJNNAKKAA_CAHKCJLBFFA_1_OFFSET UNITYSDK_OFFSET(0x168C84C0)
#define GDJJNNAKKAA_CAHKCJLBFFA_OFFSET UNITYSDK_OFFSET(0x168C8460)
#define GDJJNNAKKAA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDJJNNAKKAA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDJJNNAKKAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807F50)
#define GDJJNNAKKAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDJJNNAKKAA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x807FA0)
#define GDJJNNAKKAA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807F90)
#define GDJJNNAKKAA___INIT_OFFSET UNITYSDK_OFFSET(0x807F30)

inline static constexpr unsigned int GDJJNNAKKAA_TypeDefinitionIndex = 12216;

struct alignas(8) GDJJNNAKKAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDJJNNAKKAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDJJNNAKKAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ENOBOGGDGMD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENOBOGGDGMD&))((::PBYTE)hIl2Cpp + GDJJNNAKKAA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDJJNNAKKAA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GDJJNNAKKAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDJJNNAKKAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDJJNNAKKAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GDJJNNAKKAA CAHKCJLBFFA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDJJNNAKKAA CCPFNEJPEPE)
	{
		return ((::GDJJNNAKKAA(*)(::FlatBuffers::ByteBuffer*, ::GDJJNNAKKAA))((::PBYTE)hIl2Cpp + GDJJNNAKKAA_CAHKCJLBFFA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GDJJNNAKKAA CAHKCJLBFFA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDJJNNAKKAA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDJJNNAKKAA_CAHKCJLBFFA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDJJNNAKKAA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ENOBOGGDGMD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENOBOGGDGMD&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDJJNNAKKAA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

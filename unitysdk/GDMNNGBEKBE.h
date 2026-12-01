#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JHKJCMCACGI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDMNNGBEKBE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDMNNGBEKBE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDMNNGBEKBE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811350)
#define GDMNNGBEKBE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDMNNGBEKBE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x811390)
#define GDMNNGBEKBE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811340)
#define GDMNNGBEKBE_OGHFOOPECNL_1_OFFSET UNITYSDK_OFFSET(0x16C1BA10)
#define GDMNNGBEKBE_OGHFOOPECNL_OFFSET UNITYSDK_OFFSET(0x16C1B970)
#define GDMNNGBEKBE___INIT_OFFSET UNITYSDK_OFFSET(0x811320)

inline static constexpr unsigned int GDMNNGBEKBE_TypeDefinitionIndex = 12613;

struct alignas(8) GDMNNGBEKBE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMNNGBEKBE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDMNNGBEKBE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JHKJCMCACGI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JHKJCMCACGI&))((::PBYTE)hIl2Cpp + GDMNNGBEKBE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMNNGBEKBE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GDMNNGBEKBE OGHFOOPECNL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDMNNGBEKBE CCPFNEJPEPE)
	{
		return ((::GDMNNGBEKBE(*)(::FlatBuffers::ByteBuffer*, ::GDMNNGBEKBE))((::PBYTE)hIl2Cpp + GDMNNGBEKBE_OGHFOOPECNL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GDMNNGBEKBE OGHFOOPECNL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDMNNGBEKBE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDMNNGBEKBE_OGHFOOPECNL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDMNNGBEKBE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GDMNNGBEKBE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDMNNGBEKBE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDMNNGBEKBE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JHKJCMCACGI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JHKJCMCACGI&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDMNNGBEKBE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

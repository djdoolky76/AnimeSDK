#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LLLHMNNPIHM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIDGDHEJPHJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CIDGDHEJPHJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CIDGDHEJPHJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B94A0)
#define CIDGDHEJPHJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIDGDHEJPHJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B94E0)
#define CIDGDHEJPHJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B9490)
#define CIDGDHEJPHJ_NAFHINHHLHN_1_OFFSET UNITYSDK_OFFSET(0x149D6AA0)
#define CIDGDHEJPHJ_NAFHINHHLHN_OFFSET UNITYSDK_OFFSET(0x149D6A30)
#define CIDGDHEJPHJ___INIT_OFFSET UNITYSDK_OFFSET(0x7B9470)

inline static constexpr unsigned int CIDGDHEJPHJ_TypeDefinitionIndex = 14596;

struct alignas(8) CIDGDHEJPHJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDGDHEJPHJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIDGDHEJPHJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDGDHEJPHJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CIDGDHEJPHJ NAFHINHHLHN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIDGDHEJPHJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIDGDHEJPHJ_NAFHINHHLHN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CIDGDHEJPHJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIDGDHEJPHJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIDGDHEJPHJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LLLHMNNPIHM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLLHMNNPIHM&, ::System::Int32&))((::PBYTE)hIl2Cpp + CIDGDHEJPHJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LLLHMNNPIHM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLLHMNNPIHM&))((::PBYTE)hIl2Cpp + CIDGDHEJPHJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CIDGDHEJPHJ NAFHINHHLHN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CIDGDHEJPHJ CCPFNEJPEPE)
	{
		return ((::CIDGDHEJPHJ(*)(::FlatBuffers::ByteBuffer*, ::CIDGDHEJPHJ))((::PBYTE)hIl2Cpp + CIDGDHEJPHJ_NAFHINHHLHN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDGDHEJPHJ_ELHEGLOJKPK_OFFSET))(this);
	}
};

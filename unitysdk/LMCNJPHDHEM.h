#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FFFACNEFFBD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LMCNJPHDHEM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LMCNJPHDHEM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LMCNJPHDHEM_FFFDENBBFEH_1_OFFSET UNITYSDK_OFFSET(0x14978B40)
#define LMCNJPHDHEM_FFFDENBBFEH_OFFSET UNITYSDK_OFFSET(0x14978AD0)
#define LMCNJPHDHEM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B7DB0)
#define LMCNJPHDHEM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LMCNJPHDHEM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B7DA0)
#define LMCNJPHDHEM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B7DF0)
#define LMCNJPHDHEM___INIT_OFFSET UNITYSDK_OFFSET(0x7B7D80)

inline static constexpr unsigned int LMCNJPHDHEM_TypeDefinitionIndex = 17826;

struct alignas(8) LMCNJPHDHEM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCNJPHDHEM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMCNJPHDHEM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FFFACNEFFBD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFFACNEFFBD&, ::System::Int32&))((::PBYTE)hIl2Cpp + LMCNJPHDHEM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FFFACNEFFBD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FFFACNEFFBD&))((::PBYTE)hIl2Cpp + LMCNJPHDHEM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::LMCNJPHDHEM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMCNJPHDHEM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMCNJPHDHEM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCNJPHDHEM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LMCNJPHDHEM FFFDENBBFEH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LMCNJPHDHEM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LMCNJPHDHEM_FFFDENBBFEH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LMCNJPHDHEM FFFDENBBFEH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LMCNJPHDHEM CCPFNEJPEPE)
	{
		return ((::LMCNJPHDHEM(*)(::FlatBuffers::ByteBuffer*, ::LMCNJPHDHEM))((::PBYTE)hIl2Cpp + LMCNJPHDHEM_FFFDENBBFEH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMCNJPHDHEM_ELHEGLOJKPK_OFFSET))(this);
	}
};

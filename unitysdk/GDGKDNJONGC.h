#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JKNABNPHKEI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GDGKDNJONGC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GDGKDNJONGC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GDGKDNJONGC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7F9530)
#define GDGKDNJONGC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GDGKDNJONGC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7F9580)
#define GDGKDNJONGC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7F9570)
#define GDGKDNJONGC_NNGECLBHFPK_1_OFFSET UNITYSDK_OFFSET(0x1634BF30)
#define GDGKDNJONGC_NNGECLBHFPK_OFFSET UNITYSDK_OFFSET(0x1634BCD0)
#define GDGKDNJONGC___INIT_OFFSET UNITYSDK_OFFSET(0x7F9510)

inline static constexpr unsigned int GDGKDNJONGC_TypeDefinitionIndex = 11526;

struct alignas(8) GDGKDNJONGC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGKDNJONGC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDGKDNJONGC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GDGKDNJONGC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDGKDNJONGC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDGKDNJONGC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGKDNJONGC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GDGKDNJONGC NNGECLBHFPK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GDGKDNJONGC CCPFNEJPEPE)
	{
		return ((::GDGKDNJONGC(*)(::FlatBuffers::ByteBuffer*, ::GDGKDNJONGC))((::PBYTE)hIl2Cpp + GDGKDNJONGC_NNGECLBHFPK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGKDNJONGC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JKNABNPHKEI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKNABNPHKEI&))((::PBYTE)hIl2Cpp + GDGKDNJONGC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JKNABNPHKEI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKNABNPHKEI&, ::System::Int32&))((::PBYTE)hIl2Cpp + GDGKDNJONGC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GDGKDNJONGC NNGECLBHFPK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GDGKDNJONGC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GDGKDNJONGC_NNGECLBHFPK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

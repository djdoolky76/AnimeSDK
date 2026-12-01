#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LLFKCJHMOIP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IGAGIPFNGNJ_DBLKNBNOONH_1_OFFSET UNITYSDK_OFFSET(0x16C34040)
#define IGAGIPFNGNJ_DBLKNBNOONH_OFFSET UNITYSDK_OFFSET(0x16C33FA0)
#define IGAGIPFNGNJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IGAGIPFNGNJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IGAGIPFNGNJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x811C70)
#define IGAGIPFNGNJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IGAGIPFNGNJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x811C60)
#define IGAGIPFNGNJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x811C50)
#define IGAGIPFNGNJ___INIT_OFFSET UNITYSDK_OFFSET(0x811C30)

inline static constexpr unsigned int IGAGIPFNGNJ_TypeDefinitionIndex = 17635;

struct alignas(8) IGAGIPFNGNJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAGIPFNGNJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGAGIPFNGNJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IGAGIPFNGNJ DBLKNBNOONH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IGAGIPFNGNJ CCPFNEJPEPE)
	{
		return ((::IGAGIPFNGNJ(*)(::FlatBuffers::ByteBuffer*, ::IGAGIPFNGNJ))((::PBYTE)hIl2Cpp + IGAGIPFNGNJ_DBLKNBNOONH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::IGAGIPFNGNJ DBLKNBNOONH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGAGIPFNGNJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGAGIPFNGNJ_DBLKNBNOONH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAGIPFNGNJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGAGIPFNGNJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LLFKCJHMOIP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLFKCJHMOIP&))((::PBYTE)hIl2Cpp + IGAGIPFNGNJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LLFKCJHMOIP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLFKCJHMOIP&, ::System::Int32&))((::PBYTE)hIl2Cpp + IGAGIPFNGNJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::IGAGIPFNGNJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGAGIPFNGNJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGAGIPFNGNJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

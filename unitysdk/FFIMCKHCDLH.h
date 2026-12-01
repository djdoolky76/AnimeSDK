#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GLHCIKLKKLE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FFIMCKHCDLH_DDOKKCLDCLN_1_OFFSET UNITYSDK_OFFSET(0x17997C90)
#define FFIMCKHCDLH_DDOKKCLDCLN_OFFSET UNITYSDK_OFFSET(0x17997BF0)
#define FFIMCKHCDLH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FFIMCKHCDLH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FFIMCKHCDLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8320A0)
#define FFIMCKHCDLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFIMCKHCDLH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x832090)
#define FFIMCKHCDLH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x832080)
#define FFIMCKHCDLH___INIT_OFFSET UNITYSDK_OFFSET(0x832060)

inline static constexpr unsigned int FFIMCKHCDLH_TypeDefinitionIndex = 13781;

struct alignas(8) FFIMCKHCDLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIMCKHCDLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFIMCKHCDLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIMCKHCDLH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GLHCIKLKKLE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GLHCIKLKKLE&, ::System::Int32&))((::PBYTE)hIl2Cpp + FFIMCKHCDLH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FFIMCKHCDLH DDOKKCLDCLN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FFIMCKHCDLH CCPFNEJPEPE)
	{
		return ((::FFIMCKHCDLH(*)(::FlatBuffers::ByteBuffer*, ::FFIMCKHCDLH))((::PBYTE)hIl2Cpp + FFIMCKHCDLH_DDOKKCLDCLN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GLHCIKLKKLE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GLHCIKLKKLE&))((::PBYTE)hIl2Cpp + FFIMCKHCDLH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FFIMCKHCDLH DDOKKCLDCLN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFIMCKHCDLH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFIMCKHCDLH_DDOKKCLDCLN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFIMCKHCDLH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FFIMCKHCDLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFIMCKHCDLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFIMCKHCDLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

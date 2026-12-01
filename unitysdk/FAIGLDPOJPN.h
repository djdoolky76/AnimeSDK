#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EGPBDBENLMC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FAIGLDPOJPN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FAIGLDPOJPN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FAIGLDPOJPN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D78A0)
#define FAIGLDPOJPN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FAIGLDPOJPN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D7880)
#define FAIGLDPOJPN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D7890)
#define FAIGLDPOJPN_NKJPABKEBJD_1_OFFSET UNITYSDK_OFFSET(0x15369AF0)
#define FAIGLDPOJPN_NKJPABKEBJD_OFFSET UNITYSDK_OFFSET(0x15369A80)
#define FAIGLDPOJPN___INIT_OFFSET UNITYSDK_OFFSET(0x7D7860)

inline static constexpr unsigned int FAIGLDPOJPN_TypeDefinitionIndex = 11249;

struct alignas(8) FAIGLDPOJPN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAIGLDPOJPN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAIGLDPOJPN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FAIGLDPOJPN NKJPABKEBJD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAIGLDPOJPN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAIGLDPOJPN_NKJPABKEBJD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FAIGLDPOJPN NKJPABKEBJD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FAIGLDPOJPN CCPFNEJPEPE)
	{
		return ((::FAIGLDPOJPN(*)(::FlatBuffers::ByteBuffer*, ::FAIGLDPOJPN))((::PBYTE)hIl2Cpp + FAIGLDPOJPN_NKJPABKEBJD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EGPBDBENLMC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGPBDBENLMC&))((::PBYTE)hIl2Cpp + FAIGLDPOJPN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAIGLDPOJPN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EGPBDBENLMC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGPBDBENLMC&, ::System::Int32&))((::PBYTE)hIl2Cpp + FAIGLDPOJPN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAIGLDPOJPN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FAIGLDPOJPN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FAIGLDPOJPN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FAIGLDPOJPN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

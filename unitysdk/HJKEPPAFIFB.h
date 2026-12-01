#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NINHPIOJMND.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJKEPPAFIFB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJKEPPAFIFB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJKEPPAFIFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x828C50)
#define HJKEPPAFIFB_GEGCPPMBNOC_1_OFFSET UNITYSDK_OFFSET(0x176F6E30)
#define HJKEPPAFIFB_GEGCPPMBNOC_OFFSET UNITYSDK_OFFSET(0x176F6DC0)
#define HJKEPPAFIFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJKEPPAFIFB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x828C90)
#define HJKEPPAFIFB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x828CA0)
#define HJKEPPAFIFB___INIT_OFFSET UNITYSDK_OFFSET(0x828C30)

inline static constexpr unsigned int HJKEPPAFIFB_TypeDefinitionIndex = 12468;

struct alignas(8) HJKEPPAFIFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKEPPAFIFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJKEPPAFIFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NINHPIOJMND& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NINHPIOJMND&))((::PBYTE)hIl2Cpp + HJKEPPAFIFB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HJKEPPAFIFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJKEPPAFIFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJKEPPAFIFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKEPPAFIFB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NINHPIOJMND& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NINHPIOJMND&, ::System::Int32&))((::PBYTE)hIl2Cpp + HJKEPPAFIFB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HJKEPPAFIFB GEGCPPMBNOC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJKEPPAFIFB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJKEPPAFIFB_GEGCPPMBNOC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HJKEPPAFIFB GEGCPPMBNOC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJKEPPAFIFB CCPFNEJPEPE)
	{
		return ((::HJKEPPAFIFB(*)(::FlatBuffers::ByteBuffer*, ::HJKEPPAFIFB))((::PBYTE)hIl2Cpp + HJKEPPAFIFB_GEGCPPMBNOC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKEPPAFIFB_IGEMJOIFLJN_OFFSET))(this);
	}
};

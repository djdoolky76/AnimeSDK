#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BAPKNMAGMMP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JABEEDDOLEH_CHKBLNKKPNN_1_OFFSET UNITYSDK_OFFSET(0x17C30460)
#define JABEEDDOLEH_CHKBLNKKPNN_OFFSET UNITYSDK_OFFSET(0x17C30360)
#define JABEEDDOLEH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JABEEDDOLEH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JABEEDDOLEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8387C0)
#define JABEEDDOLEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JABEEDDOLEH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8387B0)
#define JABEEDDOLEH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8387A0)
#define JABEEDDOLEH___INIT_OFFSET UNITYSDK_OFFSET(0x838780)

inline static constexpr unsigned int JABEEDDOLEH_TypeDefinitionIndex = 12931;

struct alignas(8) JABEEDDOLEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JABEEDDOLEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JABEEDDOLEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JABEEDDOLEH CHKBLNKKPNN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JABEEDDOLEH CCPFNEJPEPE)
	{
		return ((::JABEEDDOLEH(*)(::FlatBuffers::ByteBuffer*, ::JABEEDDOLEH))((::PBYTE)hIl2Cpp + JABEEDDOLEH_CHKBLNKKPNN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JABEEDDOLEH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JABEEDDOLEH CHKBLNKKPNN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JABEEDDOLEH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JABEEDDOLEH_CHKBLNKKPNN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JABEEDDOLEH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BAPKNMAGMMP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAPKNMAGMMP&))((::PBYTE)hIl2Cpp + JABEEDDOLEH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BAPKNMAGMMP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BAPKNMAGMMP&, ::System::Int32&))((::PBYTE)hIl2Cpp + JABEEDDOLEH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::JABEEDDOLEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JABEEDDOLEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JABEEDDOLEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LDKJGKPGIEI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DCFJOMPLAHO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DCFJOMPLAHO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DCFJOMPLAHO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x835280)
#define DCFJOMPLAHO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCFJOMPLAHO_GHIPJMNLPGO_1_OFFSET UNITYSDK_OFFSET(0x17AECAB0)
#define DCFJOMPLAHO_GHIPJMNLPGO_OFFSET UNITYSDK_OFFSET(0x17AEC7B0)
#define DCFJOMPLAHO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8352D0)
#define DCFJOMPLAHO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8352C0)
#define DCFJOMPLAHO___INIT_OFFSET UNITYSDK_OFFSET(0x835260)

inline static constexpr unsigned int DCFJOMPLAHO_TypeDefinitionIndex = 10952;

struct alignas(8) DCFJOMPLAHO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFJOMPLAHO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCFJOMPLAHO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DCFJOMPLAHO GHIPJMNLPGO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DCFJOMPLAHO CCPFNEJPEPE)
	{
		return ((::DCFJOMPLAHO(*)(::FlatBuffers::ByteBuffer*, ::DCFJOMPLAHO))((::PBYTE)hIl2Cpp + DCFJOMPLAHO_GHIPJMNLPGO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFJOMPLAHO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::DCFJOMPLAHO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCFJOMPLAHO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCFJOMPLAHO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFJOMPLAHO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LDKJGKPGIEI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LDKJGKPGIEI&, ::System::Int32&))((::PBYTE)hIl2Cpp + DCFJOMPLAHO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LDKJGKPGIEI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LDKJGKPGIEI&))((::PBYTE)hIl2Cpp + DCFJOMPLAHO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DCFJOMPLAHO GHIPJMNLPGO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCFJOMPLAHO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCFJOMPLAHO_GHIPJMNLPGO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

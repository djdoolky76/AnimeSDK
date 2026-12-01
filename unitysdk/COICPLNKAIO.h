#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NKKCFDLKECI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COICPLNKAIO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define COICPLNKAIO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define COICPLNKAIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B9570)
#define COICPLNKAIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COICPLNKAIO_HDCCBEIOMCI_1_OFFSET UNITYSDK_OFFSET(0x149DD060)
#define COICPLNKAIO_HDCCBEIOMCI_OFFSET UNITYSDK_OFFSET(0x149DCDC0)
#define COICPLNKAIO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B95B0)
#define COICPLNKAIO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B95C0)
#define COICPLNKAIO___INIT_OFFSET UNITYSDK_OFFSET(0x7B9550)

inline static constexpr unsigned int COICPLNKAIO_TypeDefinitionIndex = 9555;

struct alignas(8) COICPLNKAIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COICPLNKAIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COICPLNKAIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::COICPLNKAIO HDCCBEIOMCI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::COICPLNKAIO CCPFNEJPEPE)
	{
		return ((::COICPLNKAIO(*)(::FlatBuffers::ByteBuffer*, ::COICPLNKAIO))((::PBYTE)hIl2Cpp + COICPLNKAIO_HDCCBEIOMCI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::COICPLNKAIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COICPLNKAIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COICPLNKAIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NKKCFDLKECI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NKKCFDLKECI&, ::System::Int32&))((::PBYTE)hIl2Cpp + COICPLNKAIO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::COICPLNKAIO HDCCBEIOMCI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COICPLNKAIO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COICPLNKAIO_HDCCBEIOMCI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COICPLNKAIO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COICPLNKAIO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NKKCFDLKECI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NKKCFDLKECI&))((::PBYTE)hIl2Cpp + COICPLNKAIO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBNAGDDLOEN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJNDJIKFKPI_BNGIJDHJAAE_1_OFFSET UNITYSDK_OFFSET(0x17F90730)
#define DJNDJIKFKPI_BNGIJDHJAAE_OFFSET UNITYSDK_OFFSET(0x17F906C0)
#define DJNDJIKFKPI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DJNDJIKFKPI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DJNDJIKFKPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83ECD0)
#define DJNDJIKFKPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJNDJIKFKPI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83ED20)
#define DJNDJIKFKPI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83ED10)
#define DJNDJIKFKPI___INIT_OFFSET UNITYSDK_OFFSET(0x83ECB0)

inline static constexpr unsigned int DJNDJIKFKPI_TypeDefinitionIndex = 15445;

struct alignas(8) DJNDJIKFKPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNDJIKFKPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJNDJIKFKPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DJNDJIKFKPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJNDJIKFKPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJNDJIKFKPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DJNDJIKFKPI BNGIJDHJAAE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJNDJIKFKPI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJNDJIKFKPI_BNGIJDHJAAE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNDJIKFKPI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OBNAGDDLOEN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBNAGDDLOEN&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJNDJIKFKPI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DJNDJIKFKPI BNGIJDHJAAE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DJNDJIKFKPI CCPFNEJPEPE)
	{
		return ((::DJNDJIKFKPI(*)(::FlatBuffers::ByteBuffer*, ::DJNDJIKFKPI))((::PBYTE)hIl2Cpp + DJNDJIKFKPI_BNGIJDHJAAE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBNAGDDLOEN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBNAGDDLOEN&))((::PBYTE)hIl2Cpp + DJNDJIKFKPI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNDJIKFKPI_ELHEGLOJKPK_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OOOMMILLDON.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPNKHIMIBPK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PPNKHIMIBPK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPNKHIMIBPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89CE60)
#define PPNKHIMIBPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPNKHIMIBPK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89CE40)
#define PPNKHIMIBPK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89CE50)
#define PPNKHIMIBPK_PNPGIFFIFEP_1_OFFSET UNITYSDK_OFFSET(0x1D564460)
#define PPNKHIMIBPK_PNPGIFFIFEP_OFFSET UNITYSDK_OFFSET(0x1D564160)
#define PPNKHIMIBPK___INIT_OFFSET UNITYSDK_OFFSET(0x89CE20)

inline static constexpr unsigned int PPNKHIMIBPK_TypeDefinitionIndex = 14963;

struct alignas(8) PPNKHIMIBPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNKHIMIBPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPNKHIMIBPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PPNKHIMIBPK PNPGIFFIFEP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPNKHIMIBPK CCPFNEJPEPE)
	{
		return ((::PPNKHIMIBPK(*)(::FlatBuffers::ByteBuffer*, ::PPNKHIMIBPK))((::PBYTE)hIl2Cpp + PPNKHIMIBPK_PNPGIFFIFEP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNKHIMIBPK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OOOMMILLDON& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOOMMILLDON&, ::System::Int32&))((::PBYTE)hIl2Cpp + PPNKHIMIBPK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNKHIMIBPK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PPNKHIMIBPK PNPGIFFIFEP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPNKHIMIBPK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPNKHIMIBPK_PNPGIFFIFEP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PPNKHIMIBPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPNKHIMIBPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPNKHIMIBPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OOOMMILLDON& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOOMMILLDON&))((::PBYTE)hIl2Cpp + PPNKHIMIBPK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

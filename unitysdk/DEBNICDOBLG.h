#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FCFNHJANJHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEBNICDOBLG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DEBNICDOBLG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DEBNICDOBLG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B9B0)
#define DEBNICDOBLG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DEBNICDOBLG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86B9A0)
#define DEBNICDOBLG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B9F0)
#define DEBNICDOBLG_POACGIKMDFO_1_OFFSET UNITYSDK_OFFSET(0x190BA1A0)
#define DEBNICDOBLG_POACGIKMDFO_OFFSET UNITYSDK_OFFSET(0x190BA130)
#define DEBNICDOBLG___INIT_OFFSET UNITYSDK_OFFSET(0x86B980)

inline static constexpr unsigned int DEBNICDOBLG_TypeDefinitionIndex = 9960;

struct alignas(8) DEBNICDOBLG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBNICDOBLG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEBNICDOBLG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FCFNHJANJHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCFNHJANJHP&))((::PBYTE)hIl2Cpp + DEBNICDOBLG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DEBNICDOBLG POACGIKMDFO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEBNICDOBLG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEBNICDOBLG_POACGIKMDFO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FCFNHJANJHP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FCFNHJANJHP&, ::System::Int32&))((::PBYTE)hIl2Cpp + DEBNICDOBLG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::DEBNICDOBLG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DEBNICDOBLG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DEBNICDOBLG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DEBNICDOBLG POACGIKMDFO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DEBNICDOBLG CCPFNEJPEPE)
	{
		return ((::DEBNICDOBLG(*)(::FlatBuffers::ByteBuffer*, ::DEBNICDOBLG))((::PBYTE)hIl2Cpp + DEBNICDOBLG_POACGIKMDFO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBNICDOBLG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBNICDOBLG_IGEMJOIFLJN_OFFSET))(this);
	}
};

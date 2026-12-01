#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JGPONJLMGDO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PCNBEMGJOCB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PCNBEMGJOCB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PCNBEMGJOCB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8448E0)
#define PCNBEMGJOCB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PCNBEMGJOCB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x844920)
#define PCNBEMGJOCB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8448D0)
#define PCNBEMGJOCB_POHJNGOIAKG_1_OFFSET UNITYSDK_OFFSET(0x1809FAC0)
#define PCNBEMGJOCB_POHJNGOIAKG_OFFSET UNITYSDK_OFFSET(0x1809F820)
#define PCNBEMGJOCB___INIT_OFFSET UNITYSDK_OFFSET(0x8448B0)

inline static constexpr unsigned int PCNBEMGJOCB_TypeDefinitionIndex = 14221;

struct alignas(8) PCNBEMGJOCB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNBEMGJOCB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCNBEMGJOCB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNBEMGJOCB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PCNBEMGJOCB POHJNGOIAKG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PCNBEMGJOCB CCPFNEJPEPE)
	{
		return ((::PCNBEMGJOCB(*)(::FlatBuffers::ByteBuffer*, ::PCNBEMGJOCB))((::PBYTE)hIl2Cpp + PCNBEMGJOCB_POHJNGOIAKG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCNBEMGJOCB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PCNBEMGJOCB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCNBEMGJOCB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCNBEMGJOCB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JGPONJLMGDO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JGPONJLMGDO&))((::PBYTE)hIl2Cpp + PCNBEMGJOCB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JGPONJLMGDO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JGPONJLMGDO&, ::System::Int32&))((::PBYTE)hIl2Cpp + PCNBEMGJOCB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PCNBEMGJOCB POHJNGOIAKG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PCNBEMGJOCB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PCNBEMGJOCB_POHJNGOIAKG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

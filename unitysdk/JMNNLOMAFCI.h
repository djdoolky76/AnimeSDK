#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LKHBLJKHKEG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JMNNLOMAFCI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JMNNLOMAFCI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JMNNLOMAFCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A680)
#define JMNNLOMAFCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMNNLOMAFCI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80A6C0)
#define JMNNLOMAFCI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A6D0)
#define JMNNLOMAFCI_NPKFFIOKFIN_1_OFFSET UNITYSDK_OFFSET(0x1695C880)
#define JMNNLOMAFCI_NPKFFIOKFIN_OFFSET UNITYSDK_OFFSET(0x1695C810)
#define JMNNLOMAFCI___INIT_OFFSET UNITYSDK_OFFSET(0x80A660)

inline static constexpr unsigned int JMNNLOMAFCI_TypeDefinitionIndex = 15510;

struct alignas(8) JMNNLOMAFCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNNLOMAFCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMNNLOMAFCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JMNNLOMAFCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMNNLOMAFCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMNNLOMAFCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JMNNLOMAFCI NPKFFIOKFIN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMNNLOMAFCI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMNNLOMAFCI_NPKFFIOKFIN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JMNNLOMAFCI NPKFFIOKFIN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JMNNLOMAFCI CCPFNEJPEPE)
	{
		return ((::JMNNLOMAFCI(*)(::FlatBuffers::ByteBuffer*, ::JMNNLOMAFCI))((::PBYTE)hIl2Cpp + JMNNLOMAFCI_NPKFFIOKFIN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LKHBLJKHKEG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LKHBLJKHKEG&, ::System::Int32&))((::PBYTE)hIl2Cpp + JMNNLOMAFCI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNNLOMAFCI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LKHBLJKHKEG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LKHBLJKHKEG&))((::PBYTE)hIl2Cpp + JMNNLOMAFCI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNNLOMAFCI_ELHEGLOJKPK_OFFSET))(this);
	}
};

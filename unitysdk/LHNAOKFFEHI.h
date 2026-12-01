#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DCPPOOBPOIJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LHNAOKFFEHI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LHNAOKFFEHI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LHNAOKFFEHI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85DA20)
#define LHNAOKFFEHI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LHNAOKFFEHI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85DA00)
#define LHNAOKFFEHI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85DA10)
#define LHNAOKFFEHI_IHGMGDKHLLN_1_OFFSET UNITYSDK_OFFSET(0x18D698B0)
#define LHNAOKFFEHI_IHGMGDKHLLN_OFFSET UNITYSDK_OFFSET(0x18D631E0)
#define LHNAOKFFEHI___INIT_OFFSET UNITYSDK_OFFSET(0x85D9E0)

inline static constexpr unsigned int LHNAOKFFEHI_TypeDefinitionIndex = 16312;

struct alignas(8) LHNAOKFFEHI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNAOKFFEHI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHNAOKFFEHI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DCPPOOBPOIJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCPPOOBPOIJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + LHNAOKFFEHI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNAOKFFEHI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LHNAOKFFEHI IHGMGDKHLLN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LHNAOKFFEHI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHNAOKFFEHI_IHGMGDKHLLN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHNAOKFFEHI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DCPPOOBPOIJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DCPPOOBPOIJ&))((::PBYTE)hIl2Cpp + LHNAOKFFEHI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::LHNAOKFFEHI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LHNAOKFFEHI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHNAOKFFEHI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LHNAOKFFEHI IHGMGDKHLLN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LHNAOKFFEHI CCPFNEJPEPE)
	{
		return ((::LHNAOKFFEHI(*)(::FlatBuffers::ByteBuffer*, ::LHNAOKFFEHI))((::PBYTE)hIl2Cpp + LHNAOKFFEHI_IHGMGDKHLLN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

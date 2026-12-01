#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JPPPAHGGCID.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ILPHKCHKBHL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ILPHKCHKBHL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ILPHKCHKBHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852610)
#define ILPHKCHKBHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILPHKCHKBHL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x852600)
#define ILPHKCHKBHL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852650)
#define ILPHKCHKBHL_NLLBHMJHLNH_1_OFFSET UNITYSDK_OFFSET(0x189066F0)
#define ILPHKCHKBHL_NLLBHMJHLNH_OFFSET UNITYSDK_OFFSET(0x18906680)
#define ILPHKCHKBHL___INIT_OFFSET UNITYSDK_OFFSET(0x8525E0)

inline static constexpr unsigned int ILPHKCHKBHL_TypeDefinitionIndex = 12025;

struct alignas(8) ILPHKCHKBHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILPHKCHKBHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILPHKCHKBHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILPHKCHKBHL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ILPHKCHKBHL NLLBHMJHLNH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILPHKCHKBHL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILPHKCHKBHL_NLLBHMJHLNH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JPPPAHGGCID& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JPPPAHGGCID&, ::System::Int32&))((::PBYTE)hIl2Cpp + ILPHKCHKBHL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JPPPAHGGCID& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JPPPAHGGCID&))((::PBYTE)hIl2Cpp + ILPHKCHKBHL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ILPHKCHKBHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILPHKCHKBHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILPHKCHKBHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::ILPHKCHKBHL NLLBHMJHLNH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ILPHKCHKBHL CCPFNEJPEPE)
	{
		return ((::ILPHKCHKBHL(*)(::FlatBuffers::ByteBuffer*, ::ILPHKCHKBHL))((::PBYTE)hIl2Cpp + ILPHKCHKBHL_NLLBHMJHLNH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILPHKCHKBHL_IGEMJOIFLJN_OFFSET))(this);
	}
};

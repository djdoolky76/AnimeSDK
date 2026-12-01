#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GHJCMKODOGI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMDCOKDNHPJ_DKEIFFBNCBN_1_OFFSET UNITYSDK_OFFSET(0x214C9100)
#define PMDCOKDNHPJ_DKEIFFBNCBN_OFFSET UNITYSDK_OFFSET(0x214C8E00)
#define PMDCOKDNHPJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PMDCOKDNHPJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PMDCOKDNHPJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0xA27320)
#define PMDCOKDNHPJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMDCOKDNHPJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0xA27360)
#define PMDCOKDNHPJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0xA27370)
#define PMDCOKDNHPJ___INIT_OFFSET UNITYSDK_OFFSET(0xA27300)

inline static constexpr unsigned int PMDCOKDNHPJ_TypeDefinitionIndex = 11068;

struct alignas(8) PMDCOKDNHPJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDCOKDNHPJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMDCOKDNHPJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PMDCOKDNHPJ DKEIFFBNCBN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PMDCOKDNHPJ CCPFNEJPEPE)
	{
		return ((::PMDCOKDNHPJ(*)(::FlatBuffers::ByteBuffer*, ::PMDCOKDNHPJ))((::PBYTE)hIl2Cpp + PMDCOKDNHPJ_DKEIFFBNCBN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDCOKDNHPJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PMDCOKDNHPJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMDCOKDNHPJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMDCOKDNHPJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GHJCMKODOGI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GHJCMKODOGI&, ::System::Int32&))((::PBYTE)hIl2Cpp + PMDCOKDNHPJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMDCOKDNHPJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PMDCOKDNHPJ DKEIFFBNCBN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMDCOKDNHPJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMDCOKDNHPJ_DKEIFFBNCBN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GHJCMKODOGI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GHJCMKODOGI&))((::PBYTE)hIl2Cpp + PMDCOKDNHPJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

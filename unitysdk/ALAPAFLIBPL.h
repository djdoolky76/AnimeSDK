#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DLHBBBBIIOO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALAPAFLIBPL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ALAPAFLIBPL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALAPAFLIBPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8249C0)
#define ALAPAFLIBPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALAPAFLIBPL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8249B0)
#define ALAPAFLIBPL_IFEEPFFIKNA_1_OFFSET UNITYSDK_OFFSET(0x174CDBC0)
#define ALAPAFLIBPL_IFEEPFFIKNA_OFFSET UNITYSDK_OFFSET(0x174CDB50)
#define ALAPAFLIBPL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8249A0)
#define ALAPAFLIBPL___INIT_OFFSET UNITYSDK_OFFSET(0x824980)

inline static constexpr unsigned int ALAPAFLIBPL_TypeDefinitionIndex = 14037;

struct alignas(8) ALAPAFLIBPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAPAFLIBPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALAPAFLIBPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAPAFLIBPL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DLHBBBBIIOO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLHBBBBIIOO&, ::System::Int32&))((::PBYTE)hIl2Cpp + ALAPAFLIBPL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::ALAPAFLIBPL IFEEPFFIKNA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALAPAFLIBPL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALAPAFLIBPL_IFEEPFFIKNA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALAPAFLIBPL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::ALAPAFLIBPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALAPAFLIBPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALAPAFLIBPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DLHBBBBIIOO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DLHBBBBIIOO&))((::PBYTE)hIl2Cpp + ALAPAFLIBPL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ALAPAFLIBPL IFEEPFFIKNA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALAPAFLIBPL CCPFNEJPEPE)
	{
		return ((::ALAPAFLIBPL(*)(::FlatBuffers::ByteBuffer*, ::ALAPAFLIBPL))((::PBYTE)hIl2Cpp + ALAPAFLIBPL_IFEEPFFIKNA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

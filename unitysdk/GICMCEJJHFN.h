#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FPKIEIJPMKN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GICMCEJJHFN_EHFABAEEBML_1_OFFSET UNITYSDK_OFFSET(0x16351630)
#define GICMCEJJHFN_EHFABAEEBML_OFFSET UNITYSDK_OFFSET(0x163515D0)
#define GICMCEJJHFN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GICMCEJJHFN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GICMCEJJHFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7F9640)
#define GICMCEJJHFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GICMCEJJHFN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7F9630)
#define GICMCEJJHFN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7F9680)
#define GICMCEJJHFN___INIT_OFFSET UNITYSDK_OFFSET(0x7F9610)

inline static constexpr unsigned int GICMCEJJHFN_TypeDefinitionIndex = 11333;

struct alignas(8) GICMCEJJHFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GICMCEJJHFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GICMCEJJHFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FPKIEIJPMKN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FPKIEIJPMKN&))((::PBYTE)hIl2Cpp + GICMCEJJHFN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FPKIEIJPMKN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FPKIEIJPMKN&, ::System::Int32&))((::PBYTE)hIl2Cpp + GICMCEJJHFN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::GICMCEJJHFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GICMCEJJHFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GICMCEJJHFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GICMCEJJHFN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GICMCEJJHFN EHFABAEEBML(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GICMCEJJHFN CCPFNEJPEPE)
	{
		return ((::GICMCEJJHFN(*)(::FlatBuffers::ByteBuffer*, ::GICMCEJJHFN))((::PBYTE)hIl2Cpp + GICMCEJJHFN_EHFABAEEBML_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GICMCEJJHFN EHFABAEEBML_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GICMCEJJHFN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GICMCEJJHFN_EHFABAEEBML_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GICMCEJJHFN_IGEMJOIFLJN_OFFSET))(this);
	}
};

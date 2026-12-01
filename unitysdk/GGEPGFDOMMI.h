#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OCOFMGNDMPL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GGEPGFDOMMI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GGEPGFDOMMI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GGEPGFDOMMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83FA50)
#define GGEPGFDOMMI_FOOHGEEFHNG_1_OFFSET UNITYSDK_OFFSET(0x17FAC6F0)
#define GGEPGFDOMMI_FOOHGEEFHNG_OFFSET UNITYSDK_OFFSET(0x17FAC5F0)
#define GGEPGFDOMMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGEPGFDOMMI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83FAA0)
#define GGEPGFDOMMI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83FA90)
#define GGEPGFDOMMI___INIT_OFFSET UNITYSDK_OFFSET(0x83FA30)

inline static constexpr unsigned int GGEPGFDOMMI_TypeDefinitionIndex = 16082;

struct alignas(8) GGEPGFDOMMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGEPGFDOMMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGEPGFDOMMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GGEPGFDOMMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGEPGFDOMMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGEPGFDOMMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGEPGFDOMMI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GGEPGFDOMMI FOOHGEEFHNG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GGEPGFDOMMI CCPFNEJPEPE)
	{
		return ((::GGEPGFDOMMI(*)(::FlatBuffers::ByteBuffer*, ::GGEPGFDOMMI))((::PBYTE)hIl2Cpp + GGEPGFDOMMI_FOOHGEEFHNG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OCOFMGNDMPL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OCOFMGNDMPL&))((::PBYTE)hIl2Cpp + GGEPGFDOMMI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGEPGFDOMMI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GGEPGFDOMMI FOOHGEEFHNG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGEPGFDOMMI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGEPGFDOMMI_FOOHGEEFHNG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 HFGEKALOFII, ::System::Int32 OKLMGGCKMPC, ::OCOFMGNDMPL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::OCOFMGNDMPL&, ::System::Int32&))((::PBYTE)hIl2Cpp + GGEPGFDOMMI_IANIECCBACE_OFFSET))(this, HFGEKALOFII, OKLMGGCKMPC, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

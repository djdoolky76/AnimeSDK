#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IJHHGCKAMIH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKPAOEOIIMG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GKPAOEOIIMG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GKPAOEOIIMG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83FB50)
#define GKPAOEOIIMG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GKPAOEOIIMG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83FB30)
#define GKPAOEOIIMG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83FB40)
#define GKPAOEOIIMG_OCPBFLNDDLO_1_OFFSET UNITYSDK_OFFSET(0x17FAECF0)
#define GKPAOEOIIMG_OCPBFLNDDLO_OFFSET UNITYSDK_OFFSET(0x17FAEC50)
#define GKPAOEOIIMG___INIT_OFFSET UNITYSDK_OFFSET(0x83FB10)

inline static constexpr unsigned int GKPAOEOIIMG_TypeDefinitionIndex = 13825;

struct alignas(8) GKPAOEOIIMG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPAOEOIIMG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKPAOEOIIMG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IJHHGCKAMIH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IJHHGCKAMIH&))((::PBYTE)hIl2Cpp + GKPAOEOIIMG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IJHHGCKAMIH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IJHHGCKAMIH&, ::System::Int32&))((::PBYTE)hIl2Cpp + GKPAOEOIIMG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPAOEOIIMG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GKPAOEOIIMG OCPBFLNDDLO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GKPAOEOIIMG CCPFNEJPEPE)
	{
		return ((::GKPAOEOIIMG(*)(::FlatBuffers::ByteBuffer*, ::GKPAOEOIIMG))((::PBYTE)hIl2Cpp + GKPAOEOIIMG_OCPBFLNDDLO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::GKPAOEOIIMG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKPAOEOIIMG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKPAOEOIIMG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GKPAOEOIIMG OCPBFLNDDLO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GKPAOEOIIMG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GKPAOEOIIMG_OCPBFLNDDLO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPAOEOIIMG_ELHEGLOJKPK_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KGLGMGMEMFP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HAGCJAMNJEN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HAGCJAMNJEN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HAGCJAMNJEN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x851DC0)
#define HAGCJAMNJEN_FMDGBEHJBJC_1_OFFSET UNITYSDK_OFFSET(0x188F0AF0)
#define HAGCJAMNJEN_FMDGBEHJBJC_OFFSET UNITYSDK_OFFSET(0x188F0A80)
#define HAGCJAMNJEN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HAGCJAMNJEN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x851E10)
#define HAGCJAMNJEN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x851E00)
#define HAGCJAMNJEN___INIT_OFFSET UNITYSDK_OFFSET(0x851DA0)

inline static constexpr unsigned int HAGCJAMNJEN_TypeDefinitionIndex = 9736;

struct alignas(8) HAGCJAMNJEN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJAMNJEN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAGCJAMNJEN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KGLGMGMEMFP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KGLGMGMEMFP&))((::PBYTE)hIl2Cpp + HAGCJAMNJEN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HAGCJAMNJEN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAGCJAMNJEN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAGCJAMNJEN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJAMNJEN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAGCJAMNJEN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HAGCJAMNJEN FMDGBEHJBJC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HAGCJAMNJEN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HAGCJAMNJEN_FMDGBEHJBJC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KGLGMGMEMFP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KGLGMGMEMFP&, ::System::Int32&))((::PBYTE)hIl2Cpp + HAGCJAMNJEN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HAGCJAMNJEN FMDGBEHJBJC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HAGCJAMNJEN CCPFNEJPEPE)
	{
		return ((::HAGCJAMNJEN(*)(::FlatBuffers::ByteBuffer*, ::HAGCJAMNJEN))((::PBYTE)hIl2Cpp + HAGCJAMNJEN_FMDGBEHJBJC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

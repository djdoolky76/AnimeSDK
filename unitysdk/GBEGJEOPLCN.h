#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PFNDCDAKGLD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBEGJEOPLCN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GBEGJEOPLCN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GBEGJEOPLCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AC0B0)
#define GBEGJEOPLCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBEGJEOPLCN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AC0F0)
#define GBEGJEOPLCN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AC100)
#define GBEGJEOPLCN_PLDNPDOGMCA_1_OFFSET UNITYSDK_OFFSET(0x145C20B0)
#define GBEGJEOPLCN_PLDNPDOGMCA_OFFSET UNITYSDK_OFFSET(0x145C2040)
#define GBEGJEOPLCN___INIT_OFFSET UNITYSDK_OFFSET(0x7AC090)

inline static constexpr unsigned int GBEGJEOPLCN_TypeDefinitionIndex = 16815;

struct alignas(8) GBEGJEOPLCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBEGJEOPLCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBEGJEOPLCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GBEGJEOPLCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBEGJEOPLCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBEGJEOPLCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GBEGJEOPLCN PLDNPDOGMCA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBEGJEOPLCN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBEGJEOPLCN_PLDNPDOGMCA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::GBEGJEOPLCN PLDNPDOGMCA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GBEGJEOPLCN CCPFNEJPEPE)
	{
		return ((::GBEGJEOPLCN(*)(::FlatBuffers::ByteBuffer*, ::GBEGJEOPLCN))((::PBYTE)hIl2Cpp + GBEGJEOPLCN_PLDNPDOGMCA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PFNDCDAKGLD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFNDCDAKGLD&, ::System::Int32&))((::PBYTE)hIl2Cpp + GBEGJEOPLCN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBEGJEOPLCN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PFNDCDAKGLD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFNDCDAKGLD&))((::PBYTE)hIl2Cpp + GBEGJEOPLCN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBEGJEOPLCN_ELHEGLOJKPK_OFFSET))(this);
	}
};

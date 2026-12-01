#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BCFFCMLKHKM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HLCLNANJMDL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HLCLNANJMDL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HLCLNANJMDL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852290)
#define HLCLNANJMDL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HLCLNANJMDL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x852270)
#define HLCLNANJMDL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852280)
#define HLCLNANJMDL_KMHKLLAKKPG_1_OFFSET UNITYSDK_OFFSET(0x188FC270)
#define HLCLNANJMDL_KMHKLLAKKPG_OFFSET UNITYSDK_OFFSET(0x188FC200)
#define HLCLNANJMDL___INIT_OFFSET UNITYSDK_OFFSET(0x852250)

inline static constexpr unsigned int HLCLNANJMDL_TypeDefinitionIndex = 14643;

struct alignas(8) HLCLNANJMDL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCLNANJMDL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLCLNANJMDL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCLNANJMDL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HLCLNANJMDL KMHKLLAKKPG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLCLNANJMDL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLCLNANJMDL_KMHKLLAKKPG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BCFFCMLKHKM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCFFCMLKHKM&))((::PBYTE)hIl2Cpp + HLCLNANJMDL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BCFFCMLKHKM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BCFFCMLKHKM&, ::System::Int32&))((::PBYTE)hIl2Cpp + HLCLNANJMDL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCLNANJMDL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HLCLNANJMDL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HLCLNANJMDL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HLCLNANJMDL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HLCLNANJMDL KMHKLLAKKPG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HLCLNANJMDL CCPFNEJPEPE)
	{
		return ((::HLCLNANJMDL(*)(::FlatBuffers::ByteBuffer*, ::HLCLNANJMDL))((::PBYTE)hIl2Cpp + HLCLNANJMDL_KMHKLLAKKPG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

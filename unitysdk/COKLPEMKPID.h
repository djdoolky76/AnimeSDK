#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PILNALKKAJK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define COKLPEMKPID_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define COKLPEMKPID_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define COKLPEMKPID_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80F110)
#define COKLPEMKPID_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define COKLPEMKPID_HHNKBBECOED_1_OFFSET UNITYSDK_OFFSET(0x16B27A80)
#define COKLPEMKPID_HHNKBBECOED_OFFSET UNITYSDK_OFFSET(0x16B27A20)
#define COKLPEMKPID_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80F150)
#define COKLPEMKPID___INIT_OFFSET UNITYSDK_OFFSET(0x80F0F0)

inline static constexpr unsigned int COKLPEMKPID_TypeDefinitionIndex = 10529;

struct alignas(8) COKLPEMKPID
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + COKLPEMKPID_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COKLPEMKPID___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COKLPEMKPID_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::COKLPEMKPID FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COKLPEMKPID(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COKLPEMKPID_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + COKLPEMKPID_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PILNALKKAJK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PILNALKKAJK&))((::PBYTE)hIl2Cpp + COKLPEMKPID_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::COKLPEMKPID HHNKBBECOED(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::COKLPEMKPID CCPFNEJPEPE)
	{
		return ((::COKLPEMKPID(*)(::FlatBuffers::ByteBuffer*, ::COKLPEMKPID))((::PBYTE)hIl2Cpp + COKLPEMKPID_HHNKBBECOED_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::COKLPEMKPID HHNKBBECOED_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::COKLPEMKPID(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + COKLPEMKPID_HHNKBBECOED_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

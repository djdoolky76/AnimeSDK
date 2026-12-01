#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CIJGBOFHEDK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GLCLFMGKDCI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GLCLFMGKDCI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GLCLFMGKDCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x891D30)
#define GLCLFMGKDCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GLCLFMGKDCI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x891D20)
#define GLCLFMGKDCI_OPFLEAMBMDG_1_OFFSET UNITYSDK_OFFSET(0x1CB77940)
#define GLCLFMGKDCI_OPFLEAMBMDG_OFFSET UNITYSDK_OFFSET(0x1CB777A0)
#define GLCLFMGKDCI___INIT_OFFSET UNITYSDK_OFFSET(0x891D00)

inline static constexpr unsigned int GLCLFMGKDCI_TypeDefinitionIndex = 10456;

struct alignas(8) GLCLFMGKDCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCLFMGKDCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLCLFMGKDCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GLCLFMGKDCI OPFLEAMBMDG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GLCLFMGKDCI CCPFNEJPEPE)
	{
		return ((::GLCLFMGKDCI(*)(::FlatBuffers::ByteBuffer*, ::GLCLFMGKDCI))((::PBYTE)hIl2Cpp + GLCLFMGKDCI_OPFLEAMBMDG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CIJGBOFHEDK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CIJGBOFHEDK&))((::PBYTE)hIl2Cpp + GLCLFMGKDCI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCLFMGKDCI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GLCLFMGKDCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLCLFMGKDCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLCLFMGKDCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GLCLFMGKDCI OPFLEAMBMDG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLCLFMGKDCI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLCLFMGKDCI_OPFLEAMBMDG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCLFMGKDCI_ELHEGLOJKPK_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OHPBEFNLIHL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CMOJHKPLMHH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CMOJHKPLMHH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CMOJHKPLMHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E6D0)
#define CMOJHKPLMHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CMOJHKPLMHH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83E710)
#define CMOJHKPLMHH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E6C0)
#define CMOJHKPLMHH_JJBCAGMFJKG_1_OFFSET UNITYSDK_OFFSET(0x17F85AB0)
#define CMOJHKPLMHH_JJBCAGMFJKG_OFFSET UNITYSDK_OFFSET(0x17F85A50)
#define CMOJHKPLMHH___INIT_OFFSET UNITYSDK_OFFSET(0x83E6A0)

inline static constexpr unsigned int CMOJHKPLMHH_TypeDefinitionIndex = 12441;

struct alignas(8) CMOJHKPLMHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOJHKPLMHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMOJHKPLMHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OHPBEFNLIHL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OHPBEFNLIHL&))((::PBYTE)hIl2Cpp + CMOJHKPLMHH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOJHKPLMHH_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOJHKPLMHH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::CMOJHKPLMHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMOJHKPLMHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMOJHKPLMHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CMOJHKPLMHH JJBCAGMFJKG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CMOJHKPLMHH CCPFNEJPEPE)
	{
		return ((::CMOJHKPLMHH(*)(::FlatBuffers::ByteBuffer*, ::CMOJHKPLMHH))((::PBYTE)hIl2Cpp + CMOJHKPLMHH_JJBCAGMFJKG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::CMOJHKPLMHH JJBCAGMFJKG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CMOJHKPLMHH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CMOJHKPLMHH_JJBCAGMFJKG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OHPBEFNLIHL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OHPBEFNLIHL&, ::System::Int32&))((::PBYTE)hIl2Cpp + CMOJHKPLMHH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EGCODNGKLHP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMDLPKLMHCG_CHEHMLHPOHB_1_OFFSET UNITYSDK_OFFSET(0x17437AD0)
#define IMDLPKLMHCG_CHEHMLHPOHB_OFFSET UNITYSDK_OFFSET(0x17437A10)
#define IMDLPKLMHCG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IMDLPKLMHCG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IMDLPKLMHCG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x821870)
#define IMDLPKLMHCG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMDLPKLMHCG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x821860)
#define IMDLPKLMHCG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8218B0)
#define IMDLPKLMHCG___INIT_OFFSET UNITYSDK_OFFSET(0x821840)

inline static constexpr unsigned int IMDLPKLMHCG_TypeDefinitionIndex = 14926;

struct alignas(8) IMDLPKLMHCG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDLPKLMHCG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMDLPKLMHCG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EGCODNGKLHP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGCODNGKLHP&, ::System::Int32&))((::PBYTE)hIl2Cpp + IMDLPKLMHCG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::IMDLPKLMHCG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMDLPKLMHCG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMDLPKLMHCG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EGCODNGKLHP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGCODNGKLHP&))((::PBYTE)hIl2Cpp + IMDLPKLMHCG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IMDLPKLMHCG CHEHMLHPOHB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IMDLPKLMHCG CCPFNEJPEPE)
	{
		return ((::IMDLPKLMHCG(*)(::FlatBuffers::ByteBuffer*, ::IMDLPKLMHCG))((::PBYTE)hIl2Cpp + IMDLPKLMHCG_CHEHMLHPOHB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDLPKLMHCG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IMDLPKLMHCG CHEHMLHPOHB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMDLPKLMHCG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMDLPKLMHCG_CHEHMLHPOHB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMDLPKLMHCG_ELHEGLOJKPK_OFFSET))(this);
	}
};

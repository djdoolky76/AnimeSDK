#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LMFFHCMECIA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIGBFMHKIMH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AIGBFMHKIMH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AIGBFMHKIMH_FIAPNLJEAEA_1_OFFSET UNITYSDK_OFFSET(0x16B0C730)
#define AIGBFMHKIMH_FIAPNLJEAEA_OFFSET UNITYSDK_OFFSET(0x16B0C6C0)
#define AIGBFMHKIMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80D850)
#define AIGBFMHKIMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIGBFMHKIMH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80D830)
#define AIGBFMHKIMH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80D840)
#define AIGBFMHKIMH___INIT_OFFSET UNITYSDK_OFFSET(0x80D810)

inline static constexpr unsigned int AIGBFMHKIMH_TypeDefinitionIndex = 15731;

struct alignas(8) AIGBFMHKIMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBFMHKIMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIGBFMHKIMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AIGBFMHKIMH FIAPNLJEAEA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIGBFMHKIMH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIGBFMHKIMH_FIAPNLJEAEA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LMFFHCMECIA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMFFHCMECIA&, ::System::Int32&))((::PBYTE)hIl2Cpp + AIGBFMHKIMH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LMFFHCMECIA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LMFFHCMECIA&))((::PBYTE)hIl2Cpp + AIGBFMHKIMH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBFMHKIMH_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBFMHKIMH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AIGBFMHKIMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIGBFMHKIMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIGBFMHKIMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AIGBFMHKIMH FIAPNLJEAEA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AIGBFMHKIMH CCPFNEJPEPE)
	{
		return ((::AIGBFMHKIMH(*)(::FlatBuffers::ByteBuffer*, ::AIGBFMHKIMH))((::PBYTE)hIl2Cpp + AIGBFMHKIMH_FIAPNLJEAEA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

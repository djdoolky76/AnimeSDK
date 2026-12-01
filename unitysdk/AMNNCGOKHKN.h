#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPICJDOCNAA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMNNCGOKHKN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AMNNCGOKHKN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AMNNCGOKHKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80DA60)
#define AMNNCGOKHKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMNNCGOKHKN_HFCIGACDBGC_1_OFFSET UNITYSDK_OFFSET(0x16B0FBE0)
#define AMNNCGOKHKN_HFCIGACDBGC_OFFSET UNITYSDK_OFFSET(0x16B0FB70)
#define AMNNCGOKHKN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80DA50)
#define AMNNCGOKHKN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80DAA0)
#define AMNNCGOKHKN___INIT_OFFSET UNITYSDK_OFFSET(0x80DA30)

inline static constexpr unsigned int AMNNCGOKHKN_TypeDefinitionIndex = 12332;

struct alignas(8) AMNNCGOKHKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNNCGOKHKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMNNCGOKHKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NPICJDOCNAA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPICJDOCNAA&, ::System::Int32&))((::PBYTE)hIl2Cpp + AMNNCGOKHKN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NPICJDOCNAA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPICJDOCNAA&))((::PBYTE)hIl2Cpp + AMNNCGOKHKN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AMNNCGOKHKN HFCIGACDBGC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMNNCGOKHKN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMNNCGOKHKN_HFCIGACDBGC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNNCGOKHKN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::AMNNCGOKHKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMNNCGOKHKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMNNCGOKHKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNNCGOKHKN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AMNNCGOKHKN HFCIGACDBGC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AMNNCGOKHKN CCPFNEJPEPE)
	{
		return ((::AMNNCGOKHKN(*)(::FlatBuffers::ByteBuffer*, ::AMNNCGOKHKN))((::PBYTE)hIl2Cpp + AMNNCGOKHKN_HFCIGACDBGC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

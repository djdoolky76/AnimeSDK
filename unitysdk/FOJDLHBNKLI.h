#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ICIAEHCEEKC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FOJDLHBNKLI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FOJDLHBNKLI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FOJDLHBNKLI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82BF20)
#define FOJDLHBNKLI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FOJDLHBNKLI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82BF10)
#define FOJDLHBNKLI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82BF60)
#define FOJDLHBNKLI_JCAHMPIPMAF_1_OFFSET UNITYSDK_OFFSET(0x177F4200)
#define FOJDLHBNKLI_JCAHMPIPMAF_OFFSET UNITYSDK_OFFSET(0x177F4160)
#define FOJDLHBNKLI___INIT_OFFSET UNITYSDK_OFFSET(0x82BEF0)

inline static constexpr unsigned int FOJDLHBNKLI_TypeDefinitionIndex = 14525;

struct alignas(8) FOJDLHBNKLI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJDLHBNKLI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOJDLHBNKLI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ICIAEHCEEKC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ICIAEHCEEKC&))((::PBYTE)hIl2Cpp + FOJDLHBNKLI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 OANDAOJEAPJ, ::System::Int32 LONKGODLKDG, ::ICIAEHCEEKC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::ICIAEHCEEKC&, ::System::Int32&))((::PBYTE)hIl2Cpp + FOJDLHBNKLI_IANIECCBACE_OFFSET))(this, OANDAOJEAPJ, LONKGODLKDG, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJDLHBNKLI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FOJDLHBNKLI JCAHMPIPMAF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FOJDLHBNKLI CCPFNEJPEPE)
	{
		return ((::FOJDLHBNKLI(*)(::FlatBuffers::ByteBuffer*, ::FOJDLHBNKLI))((::PBYTE)hIl2Cpp + FOJDLHBNKLI_JCAHMPIPMAF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::FOJDLHBNKLI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOJDLHBNKLI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOJDLHBNKLI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJDLHBNKLI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FOJDLHBNKLI JCAHMPIPMAF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FOJDLHBNKLI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FOJDLHBNKLI_JCAHMPIPMAF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KNHOJMFMIDH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GGBCONKCPAH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GGBCONKCPAH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GGBCONKCPAH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A76E0)
#define GGBCONKCPAH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGBCONKCPAH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A76D0)
#define GGBCONKCPAH_KFEBLFPMPGN_1_OFFSET UNITYSDK_OFFSET(0x14540AF0)
#define GGBCONKCPAH_KFEBLFPMPGN_OFFSET UNITYSDK_OFFSET(0x14540A80)
#define GGBCONKCPAH___INIT_OFFSET UNITYSDK_OFFSET(0x7A76B0)

inline static constexpr unsigned int GGBCONKCPAH_TypeDefinitionIndex = 18027;

struct alignas(8) GGBCONKCPAH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBCONKCPAH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGBCONKCPAH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GGBCONKCPAH KFEBLFPMPGN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGBCONKCPAH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGBCONKCPAH_KFEBLFPMPGN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KNHOJMFMIDH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KNHOJMFMIDH&))((::PBYTE)hIl2Cpp + GGBCONKCPAH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GGBCONKCPAH KFEBLFPMPGN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GGBCONKCPAH CCPFNEJPEPE)
	{
		return ((::GGBCONKCPAH(*)(::FlatBuffers::ByteBuffer*, ::GGBCONKCPAH))((::PBYTE)hIl2Cpp + GGBCONKCPAH_KFEBLFPMPGN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBCONKCPAH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GGBCONKCPAH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGBCONKCPAH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGBCONKCPAH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBCONKCPAH_ELHEGLOJKPK_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPGHFJAFHON.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KDGILKIBBKH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KDGILKIBBKH_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x7E3BC0)
#define KDGILKIBBKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3B80)
#define KDGILKIBBKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KDGILKIBBKH_GKIDJHIGPDA_1_OFFSET UNITYSDK_OFFSET(0x158C8270)
#define KDGILKIBBKH_GKIDJHIGPDA_OFFSET UNITYSDK_OFFSET(0x158C7FB0)
#define KDGILKIBBKH_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define KDGILKIBBKH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3BE0)
#define KDGILKIBBKH___INIT_OFFSET UNITYSDK_OFFSET(0x7E3B60)

inline static constexpr unsigned int KDGILKIBBKH_TypeDefinitionIndex = 12764;

struct alignas(8) KDGILKIBBKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGILKIBBKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDGILKIBBKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KDGILKIBBKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KDGILKIBBKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDGILKIBBKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KDGILKIBBKH GKIDJHIGPDA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KDGILKIBBKH CCPFNEJPEPE)
	{
		return ((::KDGILKIBBKH(*)(::FlatBuffers::ByteBuffer*, ::KDGILKIBBKH))((::PBYTE)hIl2Cpp + KDGILKIBBKH_GKIDJHIGPDA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::KPGHFJAFHON> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::KPGHFJAFHON>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KDGILKIBBKH_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::KDGILKIBBKH GKIDJHIGPDA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KDGILKIBBKH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KDGILKIBBKH_GKIDJHIGPDA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::KPGHFJAFHON> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::KPGHFJAFHON>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KDGILKIBBKH_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGILKIBBKH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDGILKIBBKH_ELHEGLOJKPK_OFFSET))(this);
	}
};

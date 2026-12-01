#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DKEBBNCOBGH.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GAJLJDCOIDL_BDICJABMDNL_1_OFFSET UNITYSDK_OFFSET(0x145C10D0)
#define GAJLJDCOIDL_BDICJABMDNL_OFFSET UNITYSDK_OFFSET(0x145C1060)
#define GAJLJDCOIDL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GAJLJDCOIDL_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x7ABFE0)
#define GAJLJDCOIDL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AC010)
#define GAJLJDCOIDL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GAJLJDCOIDL_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define GAJLJDCOIDL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AC000)
#define GAJLJDCOIDL___INIT_OFFSET UNITYSDK_OFFSET(0x7ABFC0)

inline static constexpr unsigned int GAJLJDCOIDL_TypeDefinitionIndex = 10843;

struct alignas(8) GAJLJDCOIDL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJLJDCOIDL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAJLJDCOIDL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GAJLJDCOIDL BDICJABMDNL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAJLJDCOIDL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAJLJDCOIDL_BDICJABMDNL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::DKEBBNCOBGH> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::DKEBBNCOBGH>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GAJLJDCOIDL_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJLJDCOIDL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJLJDCOIDL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::DKEBBNCOBGH> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::DKEBBNCOBGH>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAJLJDCOIDL_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	::GAJLJDCOIDL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GAJLJDCOIDL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GAJLJDCOIDL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GAJLJDCOIDL BDICJABMDNL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GAJLJDCOIDL CCPFNEJPEPE)
	{
		return ((::GAJLJDCOIDL(*)(::FlatBuffers::ByteBuffer*, ::GAJLJDCOIDL))((::PBYTE)hIl2Cpp + GAJLJDCOIDL_BDICJABMDNL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

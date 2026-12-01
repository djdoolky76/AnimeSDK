#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CHKONEMLCMK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ODAGMIGABFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ODAGMIGABFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ODAGMIGABFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x966C60)
#define ODAGMIGABFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODAGMIGABFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x966C50)
#define ODAGMIGABFJ_NJKAOJABPAL_1_OFFSET UNITYSDK_OFFSET(0x1F728A00)
#define ODAGMIGABFJ_NJKAOJABPAL_OFFSET UNITYSDK_OFFSET(0x1F728900)
#define ODAGMIGABFJ___INIT_OFFSET UNITYSDK_OFFSET(0x966C30)

inline static constexpr unsigned int ODAGMIGABFJ_TypeDefinitionIndex = 9829;

struct alignas(8) ODAGMIGABFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODAGMIGABFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODAGMIGABFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ODAGMIGABFJ NJKAOJABPAL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ODAGMIGABFJ CCPFNEJPEPE)
	{
		return ((::ODAGMIGABFJ(*)(::FlatBuffers::ByteBuffer*, ::ODAGMIGABFJ))((::PBYTE)hIl2Cpp + ODAGMIGABFJ_NJKAOJABPAL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODAGMIGABFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ODAGMIGABFJ NJKAOJABPAL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODAGMIGABFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODAGMIGABFJ_NJKAOJABPAL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODAGMIGABFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::ODAGMIGABFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODAGMIGABFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODAGMIGABFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CHKONEMLCMK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHKONEMLCMK&))((::PBYTE)hIl2Cpp + ODAGMIGABFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

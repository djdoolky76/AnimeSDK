#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LNIBANAFGLB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONCGAJEGMLN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ONCGAJEGMLN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ONCGAJEGMLN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935B50)
#define ONCGAJEGMLN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONCGAJEGMLN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935B90)
#define ONCGAJEGMLN_OAGKNLEBBAF_1_OFFSET UNITYSDK_OFFSET(0x1EB47B40)
#define ONCGAJEGMLN_OAGKNLEBBAF_OFFSET UNITYSDK_OFFSET(0x1EB47AE0)
#define ONCGAJEGMLN___INIT_OFFSET UNITYSDK_OFFSET(0x935B30)

inline static constexpr unsigned int ONCGAJEGMLN_TypeDefinitionIndex = 16228;

struct alignas(8) ONCGAJEGMLN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCGAJEGMLN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONCGAJEGMLN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ONCGAJEGMLN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONCGAJEGMLN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONCGAJEGMLN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCGAJEGMLN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONCGAJEGMLN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LNIBANAFGLB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LNIBANAFGLB&))((::PBYTE)hIl2Cpp + ONCGAJEGMLN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ONCGAJEGMLN OAGKNLEBBAF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ONCGAJEGMLN CCPFNEJPEPE)
	{
		return ((::ONCGAJEGMLN(*)(::FlatBuffers::ByteBuffer*, ::ONCGAJEGMLN))((::PBYTE)hIl2Cpp + ONCGAJEGMLN_OAGKNLEBBAF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ONCGAJEGMLN OAGKNLEBBAF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONCGAJEGMLN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONCGAJEGMLN_OAGKNLEBBAF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

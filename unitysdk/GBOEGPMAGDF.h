#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KEHNFFMIPIE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GBOEGPMAGDF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GBOEGPMAGDF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GBOEGPMAGDF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7F93C0)
#define GBOEGPMAGDF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBOEGPMAGDF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7F93B0)
#define GBOEGPMAGDF_PNFLJEBHJEE_1_OFFSET UNITYSDK_OFFSET(0x16349930)
#define GBOEGPMAGDF_PNFLJEBHJEE_OFFSET UNITYSDK_OFFSET(0x16349830)
#define GBOEGPMAGDF___INIT_OFFSET UNITYSDK_OFFSET(0x7F9390)

inline static constexpr unsigned int GBOEGPMAGDF_TypeDefinitionIndex = 11441;

struct alignas(8) GBOEGPMAGDF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOEGPMAGDF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBOEGPMAGDF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GBOEGPMAGDF PNFLJEBHJEE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GBOEGPMAGDF CCPFNEJPEPE)
	{
		return ((::GBOEGPMAGDF(*)(::FlatBuffers::ByteBuffer*, ::GBOEGPMAGDF))((::PBYTE)hIl2Cpp + GBOEGPMAGDF_PNFLJEBHJEE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOEGPMAGDF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GBOEGPMAGDF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBOEGPMAGDF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBOEGPMAGDF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GBOEGPMAGDF PNFLJEBHJEE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBOEGPMAGDF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBOEGPMAGDF_PNFLJEBHJEE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBOEGPMAGDF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KEHNFFMIPIE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEHNFFMIPIE&))((::PBYTE)hIl2Cpp + GBOEGPMAGDF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

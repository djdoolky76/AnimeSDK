#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FNFAKHCIHKN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BIBMBDHOJOM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BIBMBDHOJOM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BIBMBDHOJOM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x895D00)
#define BIBMBDHOJOM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BIBMBDHOJOM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x895D40)
#define BIBMBDHOJOM_KHHBJLIHEMH_1_OFFSET UNITYSDK_OFFSET(0x1CF7E280)
#define BIBMBDHOJOM_KHHBJLIHEMH_OFFSET UNITYSDK_OFFSET(0x1CF7E220)
#define BIBMBDHOJOM___INIT_OFFSET UNITYSDK_OFFSET(0x895CE0)

inline static constexpr unsigned int BIBMBDHOJOM_TypeDefinitionIndex = 15665;

struct alignas(8) BIBMBDHOJOM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBMBDHOJOM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIBMBDHOJOM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BIBMBDHOJOM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIBMBDHOJOM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIBMBDHOJOM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBMBDHOJOM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::BIBMBDHOJOM KHHBJLIHEMH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BIBMBDHOJOM CCPFNEJPEPE)
	{
		return ((::BIBMBDHOJOM(*)(::FlatBuffers::ByteBuffer*, ::BIBMBDHOJOM))((::PBYTE)hIl2Cpp + BIBMBDHOJOM_KHHBJLIHEMH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BIBMBDHOJOM KHHBJLIHEMH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BIBMBDHOJOM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BIBMBDHOJOM_KHHBJLIHEMH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIBMBDHOJOM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FNFAKHCIHKN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FNFAKHCIHKN&))((::PBYTE)hIl2Cpp + BIBMBDHOJOM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

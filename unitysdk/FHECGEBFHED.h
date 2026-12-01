#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EMGAMLICLNN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FHECGEBFHED_DFLIFJEONMD_1_OFFSET UNITYSDK_OFFSET(0x168BD170)
#define FHECGEBFHED_DFLIFJEONMD_OFFSET UNITYSDK_OFFSET(0x168BD070)
#define FHECGEBFHED_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FHECGEBFHED_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FHECGEBFHED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807C70)
#define FHECGEBFHED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FHECGEBFHED_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807CB0)
#define FHECGEBFHED___INIT_OFFSET UNITYSDK_OFFSET(0x807C50)

inline static constexpr unsigned int FHECGEBFHED_TypeDefinitionIndex = 16194;

struct alignas(8) FHECGEBFHED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHECGEBFHED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHECGEBFHED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FHECGEBFHED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHECGEBFHED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHECGEBFHED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FHECGEBFHED DFLIFJEONMD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FHECGEBFHED CCPFNEJPEPE)
	{
		return ((::FHECGEBFHED(*)(::FlatBuffers::ByteBuffer*, ::FHECGEBFHED))((::PBYTE)hIl2Cpp + FHECGEBFHED_DFLIFJEONMD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EMGAMLICLNN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EMGAMLICLNN&))((::PBYTE)hIl2Cpp + FHECGEBFHED_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FHECGEBFHED DFLIFJEONMD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FHECGEBFHED(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FHECGEBFHED_DFLIFJEONMD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FHECGEBFHED_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHECGEBFHED_IGEMJOIFLJN_OFFSET))(this);
	}
};

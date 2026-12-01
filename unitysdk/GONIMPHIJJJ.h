#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FGMMDBGPCOE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GONIMPHIJJJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GONIMPHIJJJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GONIMPHIJJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x821240)
#define GONIMPHIJJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GONIMPHIJJJ_HFGIFLAAKCH_1_OFFSET UNITYSDK_OFFSET(0x174287A0)
#define GONIMPHIJJJ_HFGIFLAAKCH_OFFSET UNITYSDK_OFFSET(0x17428730)
#define GONIMPHIJJJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x821230)
#define GONIMPHIJJJ___INIT_OFFSET UNITYSDK_OFFSET(0x821210)

inline static constexpr unsigned int GONIMPHIJJJ_TypeDefinitionIndex = 9296;

struct alignas(8) GONIMPHIJJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GONIMPHIJJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GONIMPHIJJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FGMMDBGPCOE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FGMMDBGPCOE&))((::PBYTE)hIl2Cpp + GONIMPHIJJJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GONIMPHIJJJ HFGIFLAAKCH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GONIMPHIJJJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GONIMPHIJJJ_HFGIFLAAKCH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GONIMPHIJJJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GONIMPHIJJJ HFGIFLAAKCH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GONIMPHIJJJ CCPFNEJPEPE)
	{
		return ((::GONIMPHIJJJ(*)(::FlatBuffers::ByteBuffer*, ::GONIMPHIJJJ))((::PBYTE)hIl2Cpp + GONIMPHIJJJ_HFGIFLAAKCH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GONIMPHIJJJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::GONIMPHIJJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GONIMPHIJJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GONIMPHIJJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

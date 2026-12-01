#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GNJGMGJNLLC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JOMDHEGFIPC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JOMDHEGFIPC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JOMDHEGFIPC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8222B0)
#define JOMDHEGFIPC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JOMDHEGFIPC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8222A0)
#define JOMDHEGFIPC_PJOKIEHBKJC_1_OFFSET UNITYSDK_OFFSET(0x174474C0)
#define JOMDHEGFIPC_PJOKIEHBKJC_OFFSET UNITYSDK_OFFSET(0x17447420)
#define JOMDHEGFIPC___INIT_OFFSET UNITYSDK_OFFSET(0x822280)

inline static constexpr unsigned int JOMDHEGFIPC_TypeDefinitionIndex = 14535;

struct alignas(8) JOMDHEGFIPC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOMDHEGFIPC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOMDHEGFIPC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOMDHEGFIPC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOMDHEGFIPC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JOMDHEGFIPC PJOKIEHBKJC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JOMDHEGFIPC CCPFNEJPEPE)
	{
		return ((::JOMDHEGFIPC(*)(::FlatBuffers::ByteBuffer*, ::JOMDHEGFIPC))((::PBYTE)hIl2Cpp + JOMDHEGFIPC_PJOKIEHBKJC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JOMDHEGFIPC PJOKIEHBKJC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOMDHEGFIPC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOMDHEGFIPC_PJOKIEHBKJC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::JOMDHEGFIPC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JOMDHEGFIPC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JOMDHEGFIPC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GNJGMGJNLLC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GNJGMGJNLLC&))((::PBYTE)hIl2Cpp + JOMDHEGFIPC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

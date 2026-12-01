#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MFIJKIAGAEP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJCEPLLHMMM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJCEPLLHMMM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJCEPLLHMMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FA590)
#define HJCEPLLHMMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJCEPLLHMMM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FA580)
#define HJCEPLLHMMM_OIECEKFHPKA_1_OFFSET UNITYSDK_OFFSET(0x16367CD0)
#define HJCEPLLHMMM_OIECEKFHPKA_OFFSET UNITYSDK_OFFSET(0x16367B30)
#define HJCEPLLHMMM___INIT_OFFSET UNITYSDK_OFFSET(0x7FA560)

inline static constexpr unsigned int HJCEPLLHMMM_TypeDefinitionIndex = 10492;

struct alignas(8) HJCEPLLHMMM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCEPLLHMMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJCEPLLHMMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HJCEPLLHMMM OIECEKFHPKA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJCEPLLHMMM CCPFNEJPEPE)
	{
		return ((::HJCEPLLHMMM(*)(::FlatBuffers::ByteBuffer*, ::HJCEPLLHMMM))((::PBYTE)hIl2Cpp + HJCEPLLHMMM_OIECEKFHPKA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCEPLLHMMM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MFIJKIAGAEP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MFIJKIAGAEP&))((::PBYTE)hIl2Cpp + HJCEPLLHMMM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HJCEPLLHMMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJCEPLLHMMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJCEPLLHMMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCEPLLHMMM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HJCEPLLHMMM OIECEKFHPKA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJCEPLLHMMM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJCEPLLHMMM_OIECEKFHPKA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

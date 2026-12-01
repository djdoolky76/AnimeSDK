#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPMAPODCOOB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LLLOKNEEMAF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LLLOKNEEMAF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LLLOKNEEMAF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82A830)
#define LLLOKNEEMAF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLLOKNEEMAF_HDGLDAOPDIH_1_OFFSET UNITYSDK_OFFSET(0x1772A770)
#define LLLOKNEEMAF_HDGLDAOPDIH_OFFSET UNITYSDK_OFFSET(0x1772A5D0)
#define LLLOKNEEMAF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82A820)
#define LLLOKNEEMAF___INIT_OFFSET UNITYSDK_OFFSET(0x82A800)

inline static constexpr unsigned int LLLOKNEEMAF_TypeDefinitionIndex = 10824;

struct alignas(8) LLLOKNEEMAF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLOKNEEMAF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLLOKNEEMAF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LLLOKNEEMAF HDGLDAOPDIH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LLLOKNEEMAF CCPFNEJPEPE)
	{
		return ((::LLLOKNEEMAF(*)(::FlatBuffers::ByteBuffer*, ::LLLOKNEEMAF))((::PBYTE)hIl2Cpp + LLLOKNEEMAF_HDGLDAOPDIH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLOKNEEMAF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLLOKNEEMAF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LLLOKNEEMAF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLLOKNEEMAF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLLOKNEEMAF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NPMAPODCOOB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPMAPODCOOB&))((::PBYTE)hIl2Cpp + LLLOKNEEMAF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LLLOKNEEMAF HDGLDAOPDIH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLLOKNEEMAF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLLOKNEEMAF_HDGLDAOPDIH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

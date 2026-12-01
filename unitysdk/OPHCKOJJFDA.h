#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HNGKOIGODIO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OPHCKOJJFDA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OPHCKOJJFDA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OPHCKOJJFDA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x94EDF0)
#define OPHCKOJJFDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OPHCKOJJFDA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x94EDE0)
#define OPHCKOJJFDA_JBHDFONOPDE_1_OFFSET UNITYSDK_OFFSET(0x1F15CC40)
#define OPHCKOJJFDA_JBHDFONOPDE_OFFSET UNITYSDK_OFFSET(0x1F15CB00)
#define OPHCKOJJFDA___INIT_OFFSET UNITYSDK_OFFSET(0x94EDC0)

inline static constexpr unsigned int OPHCKOJJFDA_TypeDefinitionIndex = 13545;

struct alignas(8) OPHCKOJJFDA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHCKOJJFDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPHCKOJJFDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHCKOJJFDA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPHCKOJJFDA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OPHCKOJJFDA JBHDFONOPDE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OPHCKOJJFDA CCPFNEJPEPE)
	{
		return ((::OPHCKOJJFDA(*)(::FlatBuffers::ByteBuffer*, ::OPHCKOJJFDA))((::PBYTE)hIl2Cpp + OPHCKOJJFDA_JBHDFONOPDE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OPHCKOJJFDA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPHCKOJJFDA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPHCKOJJFDA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HNGKOIGODIO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HNGKOIGODIO&))((::PBYTE)hIl2Cpp + OPHCKOJJFDA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OPHCKOJJFDA JBHDFONOPDE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OPHCKOJJFDA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OPHCKOJJFDA_JBHDFONOPDE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

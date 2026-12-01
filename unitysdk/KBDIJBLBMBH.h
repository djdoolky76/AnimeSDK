#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MAECELMBOKO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KBDIJBLBMBH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KBDIJBLBMBH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KBDIJBLBMBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B7510)
#define KBDIJBLBMBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBDIJBLBMBH_GJGDFAPPNPP_1_OFFSET UNITYSDK_OFFSET(0x1496A830)
#define KBDIJBLBMBH_GJGDFAPPNPP_OFFSET UNITYSDK_OFFSET(0x1496A790)
#define KBDIJBLBMBH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B7500)
#define KBDIJBLBMBH___INIT_OFFSET UNITYSDK_OFFSET(0x7B74E0)

inline static constexpr unsigned int KBDIJBLBMBH_TypeDefinitionIndex = 15746;

struct alignas(8) KBDIJBLBMBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDIJBLBMBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBDIJBLBMBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDIJBLBMBH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MAECELMBOKO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MAECELMBOKO&))((::PBYTE)hIl2Cpp + KBDIJBLBMBH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KBDIJBLBMBH GJGDFAPPNPP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KBDIJBLBMBH CCPFNEJPEPE)
	{
		return ((::KBDIJBLBMBH(*)(::FlatBuffers::ByteBuffer*, ::KBDIJBLBMBH))((::PBYTE)hIl2Cpp + KBDIJBLBMBH_GJGDFAPPNPP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KBDIJBLBMBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBDIJBLBMBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBDIJBLBMBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KBDIJBLBMBH GJGDFAPPNPP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBDIJBLBMBH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBDIJBLBMBH_GJGDFAPPNPP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBDIJBLBMBH_ELHEGLOJKPK_OFFSET))(this);
	}
};

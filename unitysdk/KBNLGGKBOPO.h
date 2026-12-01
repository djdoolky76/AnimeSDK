#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FDIGMAHOLIB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KBNLGGKBOPO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KBNLGGKBOPO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KBNLGGKBOPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2870)
#define KBNLGGKBOPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBNLGGKBOPO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A2860)
#define KBNLGGKBOPO_MBNBEJCBBKF_1_OFFSET UNITYSDK_OFFSET(0x141F22D0)
#define KBNLGGKBOPO_MBNBEJCBBKF_OFFSET UNITYSDK_OFFSET(0x141F2130)
#define KBNLGGKBOPO___INIT_OFFSET UNITYSDK_OFFSET(0x7A2840)

inline static constexpr unsigned int KBNLGGKBOPO_TypeDefinitionIndex = 9193;

struct alignas(8) KBNLGGKBOPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNLGGKBOPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBNLGGKBOPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KBNLGGKBOPO MBNBEJCBBKF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KBNLGGKBOPO CCPFNEJPEPE)
	{
		return ((::KBNLGGKBOPO(*)(::FlatBuffers::ByteBuffer*, ::KBNLGGKBOPO))((::PBYTE)hIl2Cpp + KBNLGGKBOPO_MBNBEJCBBKF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FDIGMAHOLIB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FDIGMAHOLIB&))((::PBYTE)hIl2Cpp + KBNLGGKBOPO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNLGGKBOPO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::KBNLGGKBOPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBNLGGKBOPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBNLGGKBOPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNLGGKBOPO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KBNLGGKBOPO MBNBEJCBBKF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBNLGGKBOPO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBNLGGKBOPO_MBNBEJCBBKF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

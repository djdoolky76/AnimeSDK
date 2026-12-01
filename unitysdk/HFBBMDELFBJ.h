#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PLIDDEBFMLN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HFBBMDELFBJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HFBBMDELFBJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HFBBMDELFBJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8212E0)
#define HFBBMDELFBJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFBBMDELFBJ_HOJIJDPCOKD_1_OFFSET UNITYSDK_OFFSET(0x174296C0)
#define HFBBMDELFBJ_HOJIJDPCOKD_OFFSET UNITYSDK_OFFSET(0x17429650)
#define HFBBMDELFBJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x821320)
#define HFBBMDELFBJ___INIT_OFFSET UNITYSDK_OFFSET(0x8212C0)

inline static constexpr unsigned int HFBBMDELFBJ_TypeDefinitionIndex = 16849;

struct alignas(8) HFBBMDELFBJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBBMDELFBJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFBBMDELFBJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBBMDELFBJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HFBBMDELFBJ HOJIJDPCOKD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFBBMDELFBJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFBBMDELFBJ_HOJIJDPCOKD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::HFBBMDELFBJ HOJIJDPCOKD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HFBBMDELFBJ CCPFNEJPEPE)
	{
		return ((::HFBBMDELFBJ(*)(::FlatBuffers::ByteBuffer*, ::HFBBMDELFBJ))((::PBYTE)hIl2Cpp + HFBBMDELFBJ_HOJIJDPCOKD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HFBBMDELFBJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFBBMDELFBJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFBBMDELFBJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBBMDELFBJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PLIDDEBFMLN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PLIDDEBFMLN&))((::PBYTE)hIl2Cpp + HFBBMDELFBJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

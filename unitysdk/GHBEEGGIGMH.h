#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MLHKICBGIPE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GHBEEGGIGMH_DMJKPOBELMJ_1_OFFSET UNITYSDK_OFFSET(0x177FE060)
#define GHBEEGGIGMH_DMJKPOBELMJ_OFFSET UNITYSDK_OFFSET(0x177FDDC0)
#define GHBEEGGIGMH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GHBEEGGIGMH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GHBEEGGIGMH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82C6C0)
#define GHBEEGGIGMH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GHBEEGGIGMH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82C6A0)
#define GHBEEGGIGMH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82C6B0)
#define GHBEEGGIGMH___INIT_OFFSET UNITYSDK_OFFSET(0x82C680)

inline static constexpr unsigned int GHBEEGGIGMH_TypeDefinitionIndex = 15204;

struct alignas(8) GHBEEGGIGMH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHBEEGGIGMH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHBEEGGIGMH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHBEEGGIGMH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GHBEEGGIGMH DMJKPOBELMJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GHBEEGGIGMH CCPFNEJPEPE)
	{
		return ((::GHBEEGGIGMH(*)(::FlatBuffers::ByteBuffer*, ::GHBEEGGIGMH))((::PBYTE)hIl2Cpp + GHBEEGGIGMH_DMJKPOBELMJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MLHKICBGIPE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MLHKICBGIPE&, ::System::Int32&))((::PBYTE)hIl2Cpp + GHBEEGGIGMH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHBEEGGIGMH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GHBEEGGIGMH DMJKPOBELMJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHBEEGGIGMH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHBEEGGIGMH_DMJKPOBELMJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GHBEEGGIGMH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GHBEEGGIGMH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GHBEEGGIGMH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MLHKICBGIPE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MLHKICBGIPE&))((::PBYTE)hIl2Cpp + GHBEEGGIGMH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

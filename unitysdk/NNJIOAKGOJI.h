#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DIFNGIILFLA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NNJIOAKGOJI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NNJIOAKGOJI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NNJIOAKGOJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887350)
#define NNJIOAKGOJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNJIOAKGOJI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x887390)
#define NNJIOAKGOJI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x887340)
#define NNJIOAKGOJI_LLIFCGLKMIG_1_OFFSET UNITYSDK_OFFSET(0x1BB909F0)
#define NNJIOAKGOJI_LLIFCGLKMIG_OFFSET UNITYSDK_OFFSET(0x1BB90990)
#define NNJIOAKGOJI___INIT_OFFSET UNITYSDK_OFFSET(0x887320)

inline static constexpr unsigned int NNJIOAKGOJI_TypeDefinitionIndex = 13036;

struct alignas(8) NNJIOAKGOJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJIOAKGOJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNJIOAKGOJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJIOAKGOJI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DIFNGIILFLA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DIFNGIILFLA&))((::PBYTE)hIl2Cpp + NNJIOAKGOJI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJIOAKGOJI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::NNJIOAKGOJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNJIOAKGOJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNJIOAKGOJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DIFNGIILFLA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DIFNGIILFLA&, ::System::Int32&))((::PBYTE)hIl2Cpp + NNJIOAKGOJI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NNJIOAKGOJI LLIFCGLKMIG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NNJIOAKGOJI CCPFNEJPEPE)
	{
		return ((::NNJIOAKGOJI(*)(::FlatBuffers::ByteBuffer*, ::NNJIOAKGOJI))((::PBYTE)hIl2Cpp + NNJIOAKGOJI_LLIFCGLKMIG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NNJIOAKGOJI LLIFCGLKMIG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNJIOAKGOJI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNJIOAKGOJI_LLIFCGLKMIG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

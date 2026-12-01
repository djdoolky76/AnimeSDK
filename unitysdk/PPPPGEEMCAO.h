#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GGIGCLAHPID.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPPPGEEMCAO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PPPPGEEMCAO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPPPGEEMCAO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89CEE0)
#define PPPPGEEMCAO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPPPGEEMCAO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89CF20)
#define PPPPGEEMCAO_JFLKIGMOMOG_1_OFFSET UNITYSDK_OFFSET(0x1D564A00)
#define PPPPGEEMCAO_JFLKIGMOMOG_OFFSET UNITYSDK_OFFSET(0x1D564990)
#define PPPPGEEMCAO___INIT_OFFSET UNITYSDK_OFFSET(0x89CEC0)

inline static constexpr unsigned int PPPPGEEMCAO_TypeDefinitionIndex = 15857;

struct alignas(8) PPPPGEEMCAO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPPPGEEMCAO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPPPGEEMCAO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPPPGEEMCAO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PPPPGEEMCAO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPPPGEEMCAO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPPPGEEMCAO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPPPGEEMCAO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PPPPGEEMCAO JFLKIGMOMOG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPPPGEEMCAO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPPPGEEMCAO_JFLKIGMOMOG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GGIGCLAHPID& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GGIGCLAHPID&))((::PBYTE)hIl2Cpp + PPPPGEEMCAO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::PPPPGEEMCAO JFLKIGMOMOG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPPPGEEMCAO CCPFNEJPEPE)
	{
		return ((::PPPPGEEMCAO(*)(::FlatBuffers::ByteBuffer*, ::PPPPGEEMCAO))((::PBYTE)hIl2Cpp + PPPPGEEMCAO_JFLKIGMOMOG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

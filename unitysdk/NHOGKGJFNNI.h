#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KBOAIPGBJCK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NHOGKGJFNNI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NHOGKGJFNNI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NHOGKGJFNNI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92C100)
#define NHOGKGJFNNI_GBHJCFEJKHO_1_OFFSET UNITYSDK_OFFSET(0x1E784E10)
#define NHOGKGJFNNI_GBHJCFEJKHO_OFFSET UNITYSDK_OFFSET(0x1E784DA0)
#define NHOGKGJFNNI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHOGKGJFNNI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92C0F0)
#define NHOGKGJFNNI___INIT_OFFSET UNITYSDK_OFFSET(0x92C0D0)

inline static constexpr unsigned int NHOGKGJFNNI_TypeDefinitionIndex = 15918;

struct alignas(8) NHOGKGJFNNI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHOGKGJFNNI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHOGKGJFNNI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NHOGKGJFNNI GBHJCFEJKHO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHOGKGJFNNI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHOGKGJFNNI_GBHJCFEJKHO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KBOAIPGBJCK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KBOAIPGBJCK&))((::PBYTE)hIl2Cpp + NHOGKGJFNNI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHOGKGJFNNI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NHOGKGJFNNI GBHJCFEJKHO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NHOGKGJFNNI CCPFNEJPEPE)
	{
		return ((::NHOGKGJFNNI(*)(::FlatBuffers::ByteBuffer*, ::NHOGKGJFNNI))((::PBYTE)hIl2Cpp + NHOGKGJFNNI_GBHJCFEJKHO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NHOGKGJFNNI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHOGKGJFNNI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHOGKGJFNNI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHOGKGJFNNI_ELHEGLOJKPK_OFFSET))(this);
	}
};

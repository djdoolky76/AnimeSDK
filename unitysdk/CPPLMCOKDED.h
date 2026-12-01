#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PJGGJCLACGP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CPPLMCOKDED_CMDMCPHCGID_1_OFFSET UNITYSDK_OFFSET(0x16B29090)
#define CPPLMCOKDED_CMDMCPHCGID_OFFSET UNITYSDK_OFFSET(0x16B29020)
#define CPPLMCOKDED_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CPPLMCOKDED_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CPPLMCOKDED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80F1A0)
#define CPPLMCOKDED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CPPLMCOKDED_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80F1F0)
#define CPPLMCOKDED_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80F1E0)
#define CPPLMCOKDED___INIT_OFFSET UNITYSDK_OFFSET(0x80F180)

inline static constexpr unsigned int CPPLMCOKDED_TypeDefinitionIndex = 15641;

struct alignas(8) CPPLMCOKDED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPLMCOKDED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPPLMCOKDED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CPPLMCOKDED CMDMCPHCGID(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CPPLMCOKDED(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPPLMCOKDED_CMDMCPHCGID_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CPPLMCOKDED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CPPLMCOKDED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CPPLMCOKDED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PJGGJCLACGP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJGGJCLACGP&))((::PBYTE)hIl2Cpp + CPPLMCOKDED_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CPPLMCOKDED CMDMCPHCGID_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CPPLMCOKDED CCPFNEJPEPE)
	{
		return ((::CPPLMCOKDED(*)(::FlatBuffers::ByteBuffer*, ::CPPLMCOKDED))((::PBYTE)hIl2Cpp + CPPLMCOKDED_CMDMCPHCGID_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPLMCOKDED_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPPLMCOKDED_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PJGGJCLACGP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PJGGJCLACGP&, ::System::Int32&))((::PBYTE)hIl2Cpp + CPPLMCOKDED_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DJGPDCJCLCL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AECHILHBIKM_BOKCEICLMNI_1_OFFSET UNITYSDK_OFFSET(0x1931E440)
#define AECHILHBIKM_BOKCEICLMNI_OFFSET UNITYSDK_OFFSET(0x1931E3A0)
#define AECHILHBIKM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AECHILHBIKM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AECHILHBIKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86D8B0)
#define AECHILHBIKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AECHILHBIKM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86D8A0)
#define AECHILHBIKM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86D8F0)
#define AECHILHBIKM___INIT_OFFSET UNITYSDK_OFFSET(0x86D880)

inline static constexpr unsigned int AECHILHBIKM_TypeDefinitionIndex = 16997;

struct alignas(8) AECHILHBIKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AECHILHBIKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AECHILHBIKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DJGPDCJCLCL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJGPDCJCLCL&, ::System::Int32&))((::PBYTE)hIl2Cpp + AECHILHBIKM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AECHILHBIKM BOKCEICLMNI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AECHILHBIKM CCPFNEJPEPE)
	{
		return ((::AECHILHBIKM(*)(::FlatBuffers::ByteBuffer*, ::AECHILHBIKM))((::PBYTE)hIl2Cpp + AECHILHBIKM_BOKCEICLMNI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AECHILHBIKM BOKCEICLMNI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AECHILHBIKM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AECHILHBIKM_BOKCEICLMNI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AECHILHBIKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AECHILHBIKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AECHILHBIKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AECHILHBIKM_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AECHILHBIKM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DJGPDCJCLCL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DJGPDCJCLCL&))((::PBYTE)hIl2Cpp + AECHILHBIKM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

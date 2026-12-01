#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KBHFGADBJFG.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AAOLJKEFCOC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AAOLJKEFCOC_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x8953A0)
#define AAOLJKEFCOC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8953D0)
#define AAOLJKEFCOC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AAOLJKEFCOC_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define AAOLJKEFCOC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8953C0)
#define AAOLJKEFCOC_KOLJEIJEIJC_1_OFFSET UNITYSDK_OFFSET(0x1CF705F0)
#define AAOLJKEFCOC_KOLJEIJEIJC_OFFSET UNITYSDK_OFFSET(0x1CF70550)
#define AAOLJKEFCOC___INIT_OFFSET UNITYSDK_OFFSET(0x895380)

inline static constexpr unsigned int AAOLJKEFCOC_TypeDefinitionIndex = 10810;

struct alignas(8) AAOLJKEFCOC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAOLJKEFCOC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAOLJKEFCOC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAOLJKEFCOC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::KBHFGADBJFG> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::KBHFGADBJFG>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AAOLJKEFCOC_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::AAOLJKEFCOC KOLJEIJEIJC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AAOLJKEFCOC CCPFNEJPEPE)
	{
		return ((::AAOLJKEFCOC(*)(::FlatBuffers::ByteBuffer*, ::AAOLJKEFCOC))((::PBYTE)hIl2Cpp + AAOLJKEFCOC_KOLJEIJEIJC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Nullable_1<::KBHFGADBJFG> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::KBHFGADBJFG>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AAOLJKEFCOC_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAOLJKEFCOC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AAOLJKEFCOC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AAOLJKEFCOC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAOLJKEFCOC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AAOLJKEFCOC KOLJEIJEIJC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AAOLJKEFCOC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAOLJKEFCOC_KOLJEIJEIJC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

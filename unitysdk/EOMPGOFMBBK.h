#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KCCMPJOEBKH.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EOMPGOFMBBK_BGADAFJBHCN_1_OFFSET UNITYSDK_OFFSET(0x152A6870)
#define EOMPGOFMBBK_BGADAFJBHCN_OFFSET UNITYSDK_OFFSET(0x152A6510)
#define EOMPGOFMBBK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EOMPGOFMBBK_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x7D3520)
#define EOMPGOFMBBK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D34E0)
#define EOMPGOFMBBK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EOMPGOFMBBK_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define EOMPGOFMBBK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D34D0)
#define EOMPGOFMBBK___INIT_OFFSET UNITYSDK_OFFSET(0x7D34B0)

inline static constexpr unsigned int EOMPGOFMBBK_TypeDefinitionIndex = 9634;

struct alignas(8) EOMPGOFMBBK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMPGOFMBBK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOMPGOFMBBK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::EOMPGOFMBBK BGADAFJBHCN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EOMPGOFMBBK CCPFNEJPEPE)
	{
		return ((::EOMPGOFMBBK(*)(::FlatBuffers::ByteBuffer*, ::EOMPGOFMBBK))((::PBYTE)hIl2Cpp + EOMPGOFMBBK_BGADAFJBHCN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMPGOFMBBK_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOMPGOFMBBK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Nullable_1<::KCCMPJOEBKH> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::KCCMPJOEBKH>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOMPGOFMBBK_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	::EOMPGOFMBBK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOMPGOFMBBK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOMPGOFMBBK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::KCCMPJOEBKH> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::KCCMPJOEBKH>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + EOMPGOFMBBK_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::EOMPGOFMBBK BGADAFJBHCN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOMPGOFMBBK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOMPGOFMBBK_BGADAFJBHCN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

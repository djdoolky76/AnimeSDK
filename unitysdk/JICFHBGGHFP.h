#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ABIAKJJMLFA.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JICFHBGGHFP_DNNDDAGNHJD_1_OFFSET UNITYSDK_OFFSET(0x16957330)
#define JICFHBGGHFP_DNNDDAGNHJD_OFFSET UNITYSDK_OFFSET(0x169572D0)
#define JICFHBGGHFP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JICFHBGGHFP_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x80A520)
#define JICFHBGGHFP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A4D0)
#define JICFHBGGHFP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JICFHBGGHFP_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define JICFHBGGHFP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A510)
#define JICFHBGGHFP___INIT_OFFSET UNITYSDK_OFFSET(0x80A4B0)

inline static constexpr unsigned int JICFHBGGHFP_TypeDefinitionIndex = 12136;

struct alignas(8) JICFHBGGHFP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JICFHBGGHFP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JICFHBGGHFP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JICFHBGGHFP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JICFHBGGHFP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JICFHBGGHFP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::ABIAKJJMLFA> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::ABIAKJJMLFA>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JICFHBGGHFP_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JICFHBGGHFP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JICFHBGGHFP DNNDDAGNHJD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JICFHBGGHFP CCPFNEJPEPE)
	{
		return ((::JICFHBGGHFP(*)(::FlatBuffers::ByteBuffer*, ::JICFHBGGHFP))((::PBYTE)hIl2Cpp + JICFHBGGHFP_DNNDDAGNHJD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JICFHBGGHFP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JICFHBGGHFP DNNDDAGNHJD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JICFHBGGHFP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JICFHBGGHFP_DNNDDAGNHJD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::ABIAKJJMLFA> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::ABIAKJJMLFA>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + JICFHBGGHFP_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}
};

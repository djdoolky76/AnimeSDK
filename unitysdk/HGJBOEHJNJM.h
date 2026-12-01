#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OCAKPLEHGLO.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGJBOEHJNJM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HGJBOEHJNJM_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x852000)
#define HGJBOEHJNJM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x851FC0)
#define HGJBOEHJNJM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGJBOEHJNJM_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define HGJBOEHJNJM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x851FB0)
#define HGJBOEHJNJM_LMHDGJKIKNJ_1_OFFSET UNITYSDK_OFFSET(0x188F86A0)
#define HGJBOEHJNJM_LMHDGJKIKNJ_OFFSET UNITYSDK_OFFSET(0x188F85A0)
#define HGJBOEHJNJM___INIT_OFFSET UNITYSDK_OFFSET(0x851F90)

inline static constexpr unsigned int HGJBOEHJNJM_TypeDefinitionIndex = 10883;

struct alignas(8) HGJBOEHJNJM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJBOEHJNJM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGJBOEHJNJM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HGJBOEHJNJM LMHDGJKIKNJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HGJBOEHJNJM CCPFNEJPEPE)
	{
		return ((::HGJBOEHJNJM(*)(::FlatBuffers::ByteBuffer*, ::HGJBOEHJNJM))((::PBYTE)hIl2Cpp + HGJBOEHJNJM_LMHDGJKIKNJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJBOEHJNJM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HGJBOEHJNJM LMHDGJKIKNJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGJBOEHJNJM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGJBOEHJNJM_LMHDGJKIKNJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::OCAKPLEHGLO> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::OCAKPLEHGLO>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HGJBOEHJNJM_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	::HGJBOEHJNJM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGJBOEHJNJM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGJBOEHJNJM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::OCAKPLEHGLO> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::OCAKPLEHGLO>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGJBOEHJNJM_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGJBOEHJNJM_ELHEGLOJKPK_OFFSET))(this);
	}
};

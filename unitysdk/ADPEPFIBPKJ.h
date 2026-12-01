#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NBPPCPMHIEL.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ADPEPFIBPKJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ADPEPFIBPKJ_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x805C40)
#define ADPEPFIBPKJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x805C60)
#define ADPEPFIBPKJ_FOEDFAHMILM_1_OFFSET UNITYSDK_OFFSET(0x16886DD0)
#define ADPEPFIBPKJ_FOEDFAHMILM_OFFSET UNITYSDK_OFFSET(0x16886D30)
#define ADPEPFIBPKJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ADPEPFIBPKJ_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define ADPEPFIBPKJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x805CA0)
#define ADPEPFIBPKJ___INIT_OFFSET UNITYSDK_OFFSET(0x805C20)

inline static constexpr unsigned int ADPEPFIBPKJ_TypeDefinitionIndex = 15947;

struct alignas(8) ADPEPFIBPKJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPEPFIBPKJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADPEPFIBPKJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Nullable_1<::NBPPCPMHIEL> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::NBPPCPMHIEL>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADPEPFIBPKJ_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	::System::Nullable_1<::NBPPCPMHIEL> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::NBPPCPMHIEL>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ADPEPFIBPKJ_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	/*
	static ::ADPEPFIBPKJ FOEDFAHMILM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ADPEPFIBPKJ CCPFNEJPEPE)
	{
		return ((::ADPEPFIBPKJ(*)(::FlatBuffers::ByteBuffer*, ::ADPEPFIBPKJ))((::PBYTE)hIl2Cpp + ADPEPFIBPKJ_FOEDFAHMILM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::ADPEPFIBPKJ FOEDFAHMILM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADPEPFIBPKJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADPEPFIBPKJ_FOEDFAHMILM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::ADPEPFIBPKJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ADPEPFIBPKJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ADPEPFIBPKJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPEPFIBPKJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADPEPFIBPKJ_IGEMJOIFLJN_OFFSET))(this);
	}
};

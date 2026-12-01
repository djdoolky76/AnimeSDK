#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ENEODBLGLNI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FMDMANEJEPO_AAIDBBFJEFP_1_OFFSET UNITYSDK_OFFSET(0x152B0F90)
#define FMDMANEJEPO_AAIDBBFJEFP_OFFSET UNITYSDK_OFFSET(0x152B0E90)
#define FMDMANEJEPO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FMDMANEJEPO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FMDMANEJEPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D3920)
#define FMDMANEJEPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMDMANEJEPO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3900)
#define FMDMANEJEPO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3910)
#define FMDMANEJEPO___INIT_OFFSET UNITYSDK_OFFSET(0x7D38E0)

inline static constexpr unsigned int FMDMANEJEPO_TypeDefinitionIndex = 10438;

struct alignas(8) FMDMANEJEPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMDMANEJEPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMDMANEJEPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ENEODBLGLNI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENEODBLGLNI&))((::PBYTE)hIl2Cpp + FMDMANEJEPO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ENEODBLGLNI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ENEODBLGLNI&, ::System::Int32&))((::PBYTE)hIl2Cpp + FMDMANEJEPO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::FMDMANEJEPO AAIDBBFJEFP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FMDMANEJEPO CCPFNEJPEPE)
	{
		return ((::FMDMANEJEPO(*)(::FlatBuffers::ByteBuffer*, ::FMDMANEJEPO))((::PBYTE)hIl2Cpp + FMDMANEJEPO_AAIDBBFJEFP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMDMANEJEPO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FMDMANEJEPO AAIDBBFJEFP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMDMANEJEPO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMDMANEJEPO_AAIDBBFJEFP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMDMANEJEPO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FMDMANEJEPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMDMANEJEPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMDMANEJEPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

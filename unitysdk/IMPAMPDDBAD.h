#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HGFGOPKDOCN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMPAMPDDBAD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IMPAMPDDBAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IMPAMPDDBAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892CC0)
#define IMPAMPDDBAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMPAMPDDBAD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x892CB0)
#define IMPAMPDDBAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892CA0)
#define IMPAMPDDBAD_JPIJKBBKIGM_1_OFFSET UNITYSDK_OFFSET(0x1CB9BA00)
#define IMPAMPDDBAD_JPIJKBBKIGM_OFFSET UNITYSDK_OFFSET(0x1CB9B990)
#define IMPAMPDDBAD___INIT_OFFSET UNITYSDK_OFFSET(0x892C80)

inline static constexpr unsigned int IMPAMPDDBAD_TypeDefinitionIndex = 13587;

struct alignas(8) IMPAMPDDBAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPAMPDDBAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMPAMPDDBAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPAMPDDBAD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HGFGOPKDOCN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGFGOPKDOCN&, ::System::Int32&))((::PBYTE)hIl2Cpp + IMPAMPDDBAD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IMPAMPDDBAD JPIJKBBKIGM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMPAMPDDBAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMPAMPDDBAD_JPIJKBBKIGM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HGFGOPKDOCN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HGFGOPKDOCN&))((::PBYTE)hIl2Cpp + IMPAMPDDBAD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMPAMPDDBAD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IMPAMPDDBAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMPAMPDDBAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMPAMPDDBAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IMPAMPDDBAD JPIJKBBKIGM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IMPAMPDDBAD CCPFNEJPEPE)
	{
		return ((::IMPAMPDDBAD(*)(::FlatBuffers::ByteBuffer*, ::IMPAMPDDBAD))((::PBYTE)hIl2Cpp + IMPAMPDDBAD_JPIJKBBKIGM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

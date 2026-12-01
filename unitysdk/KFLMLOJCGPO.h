#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MHMHACODKKA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFLMLOJCGPO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KFLMLOJCGPO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KFLMLOJCGPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829EC0)
#define KFLMLOJCGPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KFLMLOJCGPO_GNDJCPAEBJN_1_OFFSET UNITYSDK_OFFSET(0x17716950)
#define KFLMLOJCGPO_GNDJCPAEBJN_OFFSET UNITYSDK_OFFSET(0x177168E0)
#define KFLMLOJCGPO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x829EA0)
#define KFLMLOJCGPO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829EB0)
#define KFLMLOJCGPO___INIT_OFFSET UNITYSDK_OFFSET(0x829E80)

inline static constexpr unsigned int KFLMLOJCGPO_TypeDefinitionIndex = 17392;

struct alignas(8) KFLMLOJCGPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFLMLOJCGPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFLMLOJCGPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFLMLOJCGPO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KFLMLOJCGPO GNDJCPAEBJN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFLMLOJCGPO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFLMLOJCGPO_GNDJCPAEBJN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MHMHACODKKA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MHMHACODKKA&, ::System::Int32&))((::PBYTE)hIl2Cpp + KFLMLOJCGPO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KFLMLOJCGPO GNDJCPAEBJN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KFLMLOJCGPO CCPFNEJPEPE)
	{
		return ((::KFLMLOJCGPO(*)(::FlatBuffers::ByteBuffer*, ::KFLMLOJCGPO))((::PBYTE)hIl2Cpp + KFLMLOJCGPO_GNDJCPAEBJN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFLMLOJCGPO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MHMHACODKKA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MHMHACODKKA&))((::PBYTE)hIl2Cpp + KFLMLOJCGPO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KFLMLOJCGPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFLMLOJCGPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFLMLOJCGPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

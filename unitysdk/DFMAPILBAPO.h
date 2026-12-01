#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKBCLKEIALL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFMAPILBAPO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DFMAPILBAPO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DFMAPILBAPO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6F50)
#define DFMAPILBAPO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFMAPILBAPO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D6F90)
#define DFMAPILBAPO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6F40)
#define DFMAPILBAPO_JECPFGOKBLN_1_OFFSET UNITYSDK_OFFSET(0x153550B0)
#define DFMAPILBAPO_JECPFGOKBLN_OFFSET UNITYSDK_OFFSET(0x15354F10)
#define DFMAPILBAPO___INIT_OFFSET UNITYSDK_OFFSET(0x7D6F20)

inline static constexpr unsigned int DFMAPILBAPO_TypeDefinitionIndex = 11344;

struct alignas(8) DFMAPILBAPO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMAPILBAPO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFMAPILBAPO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::DFMAPILBAPO JECPFGOKBLN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DFMAPILBAPO CCPFNEJPEPE)
	{
		return ((::DFMAPILBAPO(*)(::FlatBuffers::ByteBuffer*, ::DFMAPILBAPO))((::PBYTE)hIl2Cpp + DFMAPILBAPO_JECPFGOKBLN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMAPILBAPO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMAPILBAPO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AKBCLKEIALL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKBCLKEIALL&))((::PBYTE)hIl2Cpp + DFMAPILBAPO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DFMAPILBAPO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFMAPILBAPO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFMAPILBAPO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DFMAPILBAPO JECPFGOKBLN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFMAPILBAPO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFMAPILBAPO_JECPFGOKBLN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AKBCLKEIALL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKBCLKEIALL&, ::System::Int32&))((::PBYTE)hIl2Cpp + DFMAPILBAPO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

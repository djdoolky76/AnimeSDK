#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PPHABAKHECE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIKKPDEKMAK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AIKKPDEKMAK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AIKKPDEKMAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A9E70)
#define AIKKPDEKMAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIKKPDEKMAK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A9EB0)
#define AIKKPDEKMAK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A9E60)
#define AIKKPDEKMAK_PNPHMGBLDEK_1_OFFSET UNITYSDK_OFFSET(0x14581920)
#define AIKKPDEKMAK_PNPHMGBLDEK_OFFSET UNITYSDK_OFFSET(0x145818B0)
#define AIKKPDEKMAK___INIT_OFFSET UNITYSDK_OFFSET(0x7A9E40)

inline static constexpr unsigned int AIKKPDEKMAK_TypeDefinitionIndex = 17283;

struct alignas(8) AIKKPDEKMAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKKPDEKMAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIKKPDEKMAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKKPDEKMAK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PPHABAKHECE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPHABAKHECE&))((::PBYTE)hIl2Cpp + AIKKPDEKMAK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKKPDEKMAK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AIKKPDEKMAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIKKPDEKMAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIKKPDEKMAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PPHABAKHECE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PPHABAKHECE&, ::System::Int32&))((::PBYTE)hIl2Cpp + AIKKPDEKMAK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AIKKPDEKMAK PNPHMGBLDEK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIKKPDEKMAK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIKKPDEKMAK_PNPHMGBLDEK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AIKKPDEKMAK PNPHMGBLDEK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AIKKPDEKMAK CCPFNEJPEPE)
	{
		return ((::AIKKPDEKMAK(*)(::FlatBuffers::ByteBuffer*, ::AIKKPDEKMAK))((::PBYTE)hIl2Cpp + AIKKPDEKMAK_PNPHMGBLDEK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

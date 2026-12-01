#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PILPIDLEPEL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIICLOMEEKL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MIICLOMEEKL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MIICLOMEEKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8990F0)
#define MIICLOMEEKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MIICLOMEEKL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8990D0)
#define MIICLOMEEKL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8990E0)
#define MIICLOMEEKL_LMDNMFBEILK_1_OFFSET UNITYSDK_OFFSET(0x1D243DC0)
#define MIICLOMEEKL_LMDNMFBEILK_OFFSET UNITYSDK_OFFSET(0x1D243AC0)
#define MIICLOMEEKL___INIT_OFFSET UNITYSDK_OFFSET(0x8990B0)

inline static constexpr unsigned int MIICLOMEEKL_TypeDefinitionIndex = 10500;

struct alignas(8) MIICLOMEEKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIICLOMEEKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIICLOMEEKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MIICLOMEEKL LMDNMFBEILK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MIICLOMEEKL CCPFNEJPEPE)
	{
		return ((::MIICLOMEEKL(*)(::FlatBuffers::ByteBuffer*, ::MIICLOMEEKL))((::PBYTE)hIl2Cpp + MIICLOMEEKL_LMDNMFBEILK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PILPIDLEPEL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PILPIDLEPEL&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIICLOMEEKL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIICLOMEEKL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIICLOMEEKL_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PILPIDLEPEL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PILPIDLEPEL&))((::PBYTE)hIl2Cpp + MIICLOMEEKL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MIICLOMEEKL LMDNMFBEILK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIICLOMEEKL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIICLOMEEKL_LMDNMFBEILK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::MIICLOMEEKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIICLOMEEKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIICLOMEEKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

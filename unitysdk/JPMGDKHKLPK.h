#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FHKEAEKAFLC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JPMGDKHKLPK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JPMGDKHKLPK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JPMGDKHKLPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852C20)
#define JPMGDKHKLPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JPMGDKHKLPK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x852C00)
#define JPMGDKHKLPK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852C10)
#define JPMGDKHKLPK_PIBADBMFHIJ_1_OFFSET UNITYSDK_OFFSET(0x189101C0)
#define JPMGDKHKLPK_PIBADBMFHIJ_OFFSET UNITYSDK_OFFSET(0x18910080)
#define JPMGDKHKLPK___INIT_OFFSET UNITYSDK_OFFSET(0x852BE0)

inline static constexpr unsigned int JPMGDKHKLPK_TypeDefinitionIndex = 17688;

struct alignas(8) JPMGDKHKLPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPMGDKHKLPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPMGDKHKLPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JPMGDKHKLPK PIBADBMFHIJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JPMGDKHKLPK CCPFNEJPEPE)
	{
		return ((::JPMGDKHKLPK(*)(::FlatBuffers::ByteBuffer*, ::JPMGDKHKLPK))((::PBYTE)hIl2Cpp + JPMGDKHKLPK_PIBADBMFHIJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FHKEAEKAFLC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FHKEAEKAFLC&))((::PBYTE)hIl2Cpp + JPMGDKHKLPK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JPMGDKHKLPK PIBADBMFHIJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPMGDKHKLPK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPMGDKHKLPK_PIBADBMFHIJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FHKEAEKAFLC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FHKEAEKAFLC&, ::System::Int32&))((::PBYTE)hIl2Cpp + JPMGDKHKLPK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JPMGDKHKLPK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JPMGDKHKLPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JPMGDKHKLPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JPMGDKHKLPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JPMGDKHKLPK_ELHEGLOJKPK_OFFSET))(this);
	}
};

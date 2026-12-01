#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NJCGALDDMKA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HANIEHANMFJ_DGEKBDOOGGK_1_OFFSET UNITYSDK_OFFSET(0x17FB3D30)
#define HANIEHANMFJ_DGEKBDOOGGK_OFFSET UNITYSDK_OFFSET(0x17FB3A30)
#define HANIEHANMFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HANIEHANMFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HANIEHANMFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83FEF0)
#define HANIEHANMFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HANIEHANMFJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83FF30)
#define HANIEHANMFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83FEE0)
#define HANIEHANMFJ___INIT_OFFSET UNITYSDK_OFFSET(0x83FEC0)

inline static constexpr unsigned int HANIEHANMFJ_TypeDefinitionIndex = 11577;

struct alignas(8) HANIEHANMFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HANIEHANMFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HANIEHANMFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HANIEHANMFJ DGEKBDOOGGK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HANIEHANMFJ CCPFNEJPEPE)
	{
		return ((::HANIEHANMFJ(*)(::FlatBuffers::ByteBuffer*, ::HANIEHANMFJ))((::PBYTE)hIl2Cpp + HANIEHANMFJ_DGEKBDOOGGK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NJCGALDDMKA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJCGALDDMKA&))((::PBYTE)hIl2Cpp + HANIEHANMFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HANIEHANMFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HANIEHANMFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HANIEHANMFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HANIEHANMFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NJCGALDDMKA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NJCGALDDMKA&, ::System::Int32&))((::PBYTE)hIl2Cpp + HANIEHANMFJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HANIEHANMFJ DGEKBDOOGGK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HANIEHANMFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HANIEHANMFJ_DGEKBDOOGGK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HANIEHANMFJ_ELHEGLOJKPK_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FKLGIJGOPKD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIMKMGGLNOM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MIMKMGGLNOM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MIMKMGGLNOM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843550)
#define MIMKMGGLNOM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MIMKMGGLNOM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x843590)
#define MIMKMGGLNOM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843540)
#define MIMKMGGLNOM_IOECLLCEGDF_1_OFFSET UNITYSDK_OFFSET(0x1807C430)
#define MIMKMGGLNOM_IOECLLCEGDF_OFFSET UNITYSDK_OFFSET(0x1807C3C0)
#define MIMKMGGLNOM___INIT_OFFSET UNITYSDK_OFFSET(0x843520)

inline static constexpr unsigned int MIMKMGGLNOM_TypeDefinitionIndex = 12433;

struct alignas(8) MIMKMGGLNOM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMKMGGLNOM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIMKMGGLNOM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMKMGGLNOM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::MIMKMGGLNOM IOECLLCEGDF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIMKMGGLNOM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIMKMGGLNOM_IOECLLCEGDF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIMKMGGLNOM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MIMKMGGLNOM IOECLLCEGDF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MIMKMGGLNOM CCPFNEJPEPE)
	{
		return ((::MIMKMGGLNOM(*)(::FlatBuffers::ByteBuffer*, ::MIMKMGGLNOM))((::PBYTE)hIl2Cpp + MIMKMGGLNOM_IOECLLCEGDF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::MIMKMGGLNOM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIMKMGGLNOM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIMKMGGLNOM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FKLGIJGOPKD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FKLGIJGOPKD&))((::PBYTE)hIl2Cpp + MIMKMGGLNOM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FKLGIJGOPKD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FKLGIJGOPKD&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIMKMGGLNOM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

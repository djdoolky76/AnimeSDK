#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NDMDDCMEDEL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JIMCEGMLEBD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JIMCEGMLEBD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JIMCEGMLEBD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x818570)
#define JIMCEGMLEBD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JIMCEGMLEBD_GHNFAODMLEF_1_OFFSET UNITYSDK_OFFSET(0x16E19EF0)
#define JIMCEGMLEBD_GHNFAODMLEF_OFFSET UNITYSDK_OFFSET(0x16E19E80)
#define JIMCEGMLEBD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x818550)
#define JIMCEGMLEBD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x818560)
#define JIMCEGMLEBD___INIT_OFFSET UNITYSDK_OFFSET(0x818530)

inline static constexpr unsigned int JIMCEGMLEBD_TypeDefinitionIndex = 13408;

struct alignas(8) JIMCEGMLEBD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMCEGMLEBD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIMCEGMLEBD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NDMDDCMEDEL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NDMDDCMEDEL&, ::System::Int32&))((::PBYTE)hIl2Cpp + JIMCEGMLEBD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMCEGMLEBD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JIMCEGMLEBD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIMCEGMLEBD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIMCEGMLEBD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIMCEGMLEBD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NDMDDCMEDEL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NDMDDCMEDEL&))((::PBYTE)hIl2Cpp + JIMCEGMLEBD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JIMCEGMLEBD GHNFAODMLEF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JIMCEGMLEBD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JIMCEGMLEBD_GHNFAODMLEF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::JIMCEGMLEBD GHNFAODMLEF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JIMCEGMLEBD CCPFNEJPEPE)
	{
		return ((::JIMCEGMLEBD(*)(::FlatBuffers::ByteBuffer*, ::JIMCEGMLEBD))((::PBYTE)hIl2Cpp + JIMCEGMLEBD_GHNFAODMLEF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

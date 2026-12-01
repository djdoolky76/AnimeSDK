#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OOLECOAFHIH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CGFIPGNPMCM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CGFIPGNPMCM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CGFIPGNPMCM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x834D50)
#define CGFIPGNPMCM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CGFIPGNPMCM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x834D30)
#define CGFIPGNPMCM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834D40)
#define CGFIPGNPMCM_KKKNAFJCKIE_1_OFFSET UNITYSDK_OFFSET(0x17AE2350)
#define CGFIPGNPMCM_KKKNAFJCKIE_OFFSET UNITYSDK_OFFSET(0x17AE22E0)
#define CGFIPGNPMCM___INIT_OFFSET UNITYSDK_OFFSET(0x834D10)

inline static constexpr unsigned int CGFIPGNPMCM_TypeDefinitionIndex = 17157;

struct alignas(8) CGFIPGNPMCM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFIPGNPMCM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGFIPGNPMCM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OOLECOAFHIH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOLECOAFHIH&, ::System::Int32&))((::PBYTE)hIl2Cpp + CGFIPGNPMCM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFIPGNPMCM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CGFIPGNPMCM KKKNAFJCKIE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGFIPGNPMCM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGFIPGNPMCM_KKKNAFJCKIE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CGFIPGNPMCM KKKNAFJCKIE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CGFIPGNPMCM CCPFNEJPEPE)
	{
		return ((::CGFIPGNPMCM(*)(::FlatBuffers::ByteBuffer*, ::CGFIPGNPMCM))((::PBYTE)hIl2Cpp + CGFIPGNPMCM_KKKNAFJCKIE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OOLECOAFHIH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OOLECOAFHIH&))((::PBYTE)hIl2Cpp + CGFIPGNPMCM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFIPGNPMCM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::CGFIPGNPMCM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGFIPGNPMCM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGFIPGNPMCM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

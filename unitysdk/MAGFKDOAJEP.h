#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PBFFHMCIOCD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MAGFKDOAJEP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MAGFKDOAJEP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MAGFKDOAJEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x898CD0)
#define MAGFKDOAJEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MAGFKDOAJEP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x898D20)
#define MAGFKDOAJEP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x898D10)
#define MAGFKDOAJEP_PPBJKMEPPHD_1_OFFSET UNITYSDK_OFFSET(0x1D23CD60)
#define MAGFKDOAJEP_PPBJKMEPPHD_OFFSET UNITYSDK_OFFSET(0x1D23CAA0)
#define MAGFKDOAJEP___INIT_OFFSET UNITYSDK_OFFSET(0x898CB0)

inline static constexpr unsigned int MAGFKDOAJEP_TypeDefinitionIndex = 12858;

struct alignas(8) MAGFKDOAJEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGFKDOAJEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAGFKDOAJEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MAGFKDOAJEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MAGFKDOAJEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAGFKDOAJEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MAGFKDOAJEP PPBJKMEPPHD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MAGFKDOAJEP CCPFNEJPEPE)
	{
		return ((::MAGFKDOAJEP(*)(::FlatBuffers::ByteBuffer*, ::MAGFKDOAJEP))((::PBYTE)hIl2Cpp + MAGFKDOAJEP_PPBJKMEPPHD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGFKDOAJEP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PBFFHMCIOCD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PBFFHMCIOCD&))((::PBYTE)hIl2Cpp + MAGFKDOAJEP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAGFKDOAJEP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PBFFHMCIOCD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PBFFHMCIOCD&, ::System::Int32&))((::PBYTE)hIl2Cpp + MAGFKDOAJEP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MAGFKDOAJEP PPBJKMEPPHD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MAGFKDOAJEP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MAGFKDOAJEP_PPBJKMEPPHD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

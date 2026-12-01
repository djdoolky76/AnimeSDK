#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FKDIJPICIHH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OIDPLFAGGKM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OIDPLFAGGKM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OIDPLFAGGKM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A48B0)
#define OIDPLFAGGKM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OIDPLFAGGKM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A48A0)
#define OIDPLFAGGKM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4890)
#define OIDPLFAGGKM_JFLMEPBGLMG_1_OFFSET UNITYSDK_OFFSET(0x1DA26C40)
#define OIDPLFAGGKM_JFLMEPBGLMG_OFFSET UNITYSDK_OFFSET(0x1DA26BD0)
#define OIDPLFAGGKM___INIT_OFFSET UNITYSDK_OFFSET(0x8A4870)

inline static constexpr unsigned int OIDPLFAGGKM_TypeDefinitionIndex = 9589;

struct alignas(8) OIDPLFAGGKM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPLFAGGKM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIDPLFAGGKM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FKDIJPICIHH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FKDIJPICIHH&))((::PBYTE)hIl2Cpp + OIDPLFAGGKM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPLFAGGKM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OIDPLFAGGKM JFLMEPBGLMG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OIDPLFAGGKM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIDPLFAGGKM_JFLMEPBGLMG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIDPLFAGGKM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FKDIJPICIHH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FKDIJPICIHH&, ::System::Int32&))((::PBYTE)hIl2Cpp + OIDPLFAGGKM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OIDPLFAGGKM JFLMEPBGLMG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OIDPLFAGGKM CCPFNEJPEPE)
	{
		return ((::OIDPLFAGGKM(*)(::FlatBuffers::ByteBuffer*, ::OIDPLFAGGKM))((::PBYTE)hIl2Cpp + OIDPLFAGGKM_JFLMEPBGLMG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OIDPLFAGGKM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OIDPLFAGGKM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIDPLFAGGKM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

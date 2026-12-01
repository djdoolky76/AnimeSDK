#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IPIBMIEALFG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PPIBPDFHIBM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PPIBPDFHIBM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PPIBPDFHIBM_FCOIOALDKMP_1_OFFSET UNITYSDK_OFFSET(0x1E7A0300)
#define PPIBPDFHIBM_FCOIOALDKMP_OFFSET UNITYSDK_OFFSET(0x1E7A0200)
#define PPIBPDFHIBM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92CC40)
#define PPIBPDFHIBM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PPIBPDFHIBM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92CC20)
#define PPIBPDFHIBM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92CC30)
#define PPIBPDFHIBM___INIT_OFFSET UNITYSDK_OFFSET(0x92CC00)

inline static constexpr unsigned int PPIBPDFHIBM_TypeDefinitionIndex = 17434;

struct alignas(8) PPIBPDFHIBM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIBPDFHIBM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPIBPDFHIBM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PPIBPDFHIBM FCOIOALDKMP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PPIBPDFHIBM CCPFNEJPEPE)
	{
		return ((::PPIBPDFHIBM(*)(::FlatBuffers::ByteBuffer*, ::PPIBPDFHIBM))((::PBYTE)hIl2Cpp + PPIBPDFHIBM_FCOIOALDKMP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIBPDFHIBM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PPIBPDFHIBM FCOIOALDKMP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPIBPDFHIBM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPIBPDFHIBM_FCOIOALDKMP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IPIBMIEALFG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IPIBMIEALFG&, ::System::Int32&))((::PBYTE)hIl2Cpp + PPIBPDFHIBM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIBPDFHIBM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IPIBMIEALFG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IPIBMIEALFG&))((::PBYTE)hIl2Cpp + PPIBPDFHIBM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PPIBPDFHIBM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PPIBPDFHIBM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PPIBPDFHIBM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

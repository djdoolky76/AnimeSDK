#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EDGJKMNFCAM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CGBBGPMCALP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CGBBGPMCALP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CGBBGPMCALP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B470)
#define CGBBGPMCALP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CGBBGPMCALP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86B4C0)
#define CGBBGPMCALP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B4B0)
#define CGBBGPMCALP_ILIBKOAALBD_1_OFFSET UNITYSDK_OFFSET(0x190B3200)
#define CGBBGPMCALP_ILIBKOAALBD_OFFSET UNITYSDK_OFFSET(0x190B3040)
#define CGBBGPMCALP___INIT_OFFSET UNITYSDK_OFFSET(0x86B450)

inline static constexpr unsigned int CGBBGPMCALP_TypeDefinitionIndex = 14451;

struct alignas(8) CGBBGPMCALP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBBGPMCALP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGBBGPMCALP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBBGPMCALP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EDGJKMNFCAM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EDGJKMNFCAM&))((::PBYTE)hIl2Cpp + CGBBGPMCALP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CGBBGPMCALP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGBBGPMCALP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGBBGPMCALP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBBGPMCALP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CGBBGPMCALP ILIBKOAALBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CGBBGPMCALP CCPFNEJPEPE)
	{
		return ((::CGBBGPMCALP(*)(::FlatBuffers::ByteBuffer*, ::CGBBGPMCALP))((::PBYTE)hIl2Cpp + CGBBGPMCALP_ILIBKOAALBD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EDGJKMNFCAM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EDGJKMNFCAM&, ::System::Int32&))((::PBYTE)hIl2Cpp + CGBBGPMCALP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CGBBGPMCALP ILIBKOAALBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CGBBGPMCALP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGBBGPMCALP_ILIBKOAALBD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

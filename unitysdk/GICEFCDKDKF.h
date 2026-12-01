#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LGKDCNKLPBO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GICEFCDKDKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GICEFCDKDKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GICEFCDKDKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8176B0)
#define GICEFCDKDKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GICEFCDKDKF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8176A0)
#define GICEFCDKDKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817690)
#define GICEFCDKDKF_IGIBPDEMMDH_1_OFFSET UNITYSDK_OFFSET(0x16DF4E70)
#define GICEFCDKDKF_IGIBPDEMMDH_OFFSET UNITYSDK_OFFSET(0x16DF4B70)
#define GICEFCDKDKF___INIT_OFFSET UNITYSDK_OFFSET(0x817670)

inline static constexpr unsigned int GICEFCDKDKF_TypeDefinitionIndex = 13961;

struct alignas(8) GICEFCDKDKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GICEFCDKDKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GICEFCDKDKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GICEFCDKDKF IGIBPDEMMDH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GICEFCDKDKF CCPFNEJPEPE)
	{
		return ((::GICEFCDKDKF(*)(::FlatBuffers::ByteBuffer*, ::GICEFCDKDKF))((::PBYTE)hIl2Cpp + GICEFCDKDKF_IGIBPDEMMDH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GICEFCDKDKF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GICEFCDKDKF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LGKDCNKLPBO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGKDCNKLPBO&))((::PBYTE)hIl2Cpp + GICEFCDKDKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LGKDCNKLPBO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LGKDCNKLPBO&, ::System::Int32&))((::PBYTE)hIl2Cpp + GICEFCDKDKF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GICEFCDKDKF IGIBPDEMMDH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GICEFCDKDKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GICEFCDKDKF_IGIBPDEMMDH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GICEFCDKDKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GICEFCDKDKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GICEFCDKDKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

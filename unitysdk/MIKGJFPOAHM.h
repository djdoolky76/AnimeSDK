#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ADHMFAMOEID.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIKGJFPOAHM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MIKGJFPOAHM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MIKGJFPOAHM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D5BD0)
#define MIKGJFPOAHM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MIKGJFPOAHM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D5BC0)
#define MIKGJFPOAHM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D5C10)
#define MIKGJFPOAHM_LCODGIAEDIP_1_OFFSET UNITYSDK_OFFSET(0x1E0BF830)
#define MIKGJFPOAHM_LCODGIAEDIP_OFFSET UNITYSDK_OFFSET(0x1E0BF7C0)
#define MIKGJFPOAHM___INIT_OFFSET UNITYSDK_OFFSET(0x8D5BA0)

inline static constexpr unsigned int MIKGJFPOAHM_TypeDefinitionIndex = 13696;

struct alignas(8) MIKGJFPOAHM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKGJFPOAHM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIKGJFPOAHM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::MIKGJFPOAHM LCODGIAEDIP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIKGJFPOAHM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIKGJFPOAHM_LCODGIAEDIP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ADHMFAMOEID& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ADHMFAMOEID&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIKGJFPOAHM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::MIKGJFPOAHM LCODGIAEDIP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MIKGJFPOAHM CCPFNEJPEPE)
	{
		return ((::MIKGJFPOAHM(*)(::FlatBuffers::ByteBuffer*, ::MIKGJFPOAHM))((::PBYTE)hIl2Cpp + MIKGJFPOAHM_LCODGIAEDIP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKGJFPOAHM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MIKGJFPOAHM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIKGJFPOAHM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIKGJFPOAHM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIKGJFPOAHM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ADHMFAMOEID& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ADHMFAMOEID&))((::PBYTE)hIl2Cpp + MIKGJFPOAHM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

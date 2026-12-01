#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CNEGGKDKLOP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IDABHNLFGGP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IDABHNLFGGP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IDABHNLFGGP_FGAGOGGDPJK_1_OFFSET UNITYSDK_OFFSET(0x1823C080)
#define IDABHNLFGGP_FGAGOGGDPJK_OFFSET UNITYSDK_OFFSET(0x1823C020)
#define IDABHNLFGGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x848F50)
#define IDABHNLFGGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDABHNLFGGP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x848F90)
#define IDABHNLFGGP___INIT_OFFSET UNITYSDK_OFFSET(0x848F30)

inline static constexpr unsigned int IDABHNLFGGP_TypeDefinitionIndex = 13556;

struct alignas(8) IDABHNLFGGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABHNLFGGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDABHNLFGGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CNEGGKDKLOP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CNEGGKDKLOP&))((::PBYTE)hIl2Cpp + IDABHNLFGGP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::IDABHNLFGGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDABHNLFGGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDABHNLFGGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABHNLFGGP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IDABHNLFGGP FGAGOGGDPJK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IDABHNLFGGP CCPFNEJPEPE)
	{
		return ((::IDABHNLFGGP(*)(::FlatBuffers::ByteBuffer*, ::IDABHNLFGGP))((::PBYTE)hIl2Cpp + IDABHNLFGGP_FGAGOGGDPJK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDABHNLFGGP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IDABHNLFGGP FGAGOGGDPJK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDABHNLFGGP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDABHNLFGGP_FGAGOGGDPJK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

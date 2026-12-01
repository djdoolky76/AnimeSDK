#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KJAMDIGIAMB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIOMCADDIKL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CIOMCADDIKL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CIOMCADDIKL_FHINDEMHPAP_1_OFFSET UNITYSDK_OFFSET(0x1689B700)
#define CIOMCADDIKL_FHINDEMHPAP_OFFSET UNITYSDK_OFFSET(0x1689B690)
#define CIOMCADDIKL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8065E0)
#define CIOMCADDIKL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIOMCADDIKL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8065D0)
#define CIOMCADDIKL___INIT_OFFSET UNITYSDK_OFFSET(0x8065B0)

inline static constexpr unsigned int CIOMCADDIKL_TypeDefinitionIndex = 12026;

struct alignas(8) CIOMCADDIKL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOMCADDIKL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIOMCADDIKL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KJAMDIGIAMB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KJAMDIGIAMB&))((::PBYTE)hIl2Cpp + CIOMCADDIKL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOMCADDIKL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CIOMCADDIKL FHINDEMHPAP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIOMCADDIKL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIOMCADDIKL_FHINDEMHPAP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CIOMCADDIKL FHINDEMHPAP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CIOMCADDIKL CCPFNEJPEPE)
	{
		return ((::CIOMCADDIKL(*)(::FlatBuffers::ByteBuffer*, ::CIOMCADDIKL))((::PBYTE)hIl2Cpp + CIOMCADDIKL_FHINDEMHPAP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CIOMCADDIKL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIOMCADDIKL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIOMCADDIKL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIOMCADDIKL_ELHEGLOJKPK_OFFSET))(this);
	}
};

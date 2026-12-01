#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AECEIHNEPNB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AHJHNBEOADP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AHJHNBEOADP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AHJHNBEOADP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80D790)
#define AHJHNBEOADP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHJHNBEOADP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80D7E0)
#define AHJHNBEOADP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80D7D0)
#define AHJHNBEOADP_KGAPCBGAPPN_1_OFFSET UNITYSDK_OFFSET(0x16B0C230)
#define AHJHNBEOADP_KGAPCBGAPPN_OFFSET UNITYSDK_OFFSET(0x16B0C010)
#define AHJHNBEOADP___INIT_OFFSET UNITYSDK_OFFSET(0x80D770)

inline static constexpr unsigned int AHJHNBEOADP_TypeDefinitionIndex = 17029;

struct alignas(8) AHJHNBEOADP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJHNBEOADP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHJHNBEOADP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AHJHNBEOADP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHJHNBEOADP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHJHNBEOADP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AECEIHNEPNB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AECEIHNEPNB&))((::PBYTE)hIl2Cpp + AHJHNBEOADP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AHJHNBEOADP KGAPCBGAPPN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AHJHNBEOADP CCPFNEJPEPE)
	{
		return ((::AHJHNBEOADP(*)(::FlatBuffers::ByteBuffer*, ::AHJHNBEOADP))((::PBYTE)hIl2Cpp + AHJHNBEOADP_KGAPCBGAPPN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJHNBEOADP_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHJHNBEOADP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AECEIHNEPNB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AECEIHNEPNB&, ::System::Int32&))((::PBYTE)hIl2Cpp + AHJHNBEOADP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AHJHNBEOADP KGAPCBGAPPN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHJHNBEOADP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHJHNBEOADP_KGAPCBGAPPN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

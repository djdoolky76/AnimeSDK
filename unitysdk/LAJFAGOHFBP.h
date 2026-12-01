#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BNIDBNEJEJH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LAJFAGOHFBP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LAJFAGOHFBP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LAJFAGOHFBP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x853280)
#define LAJFAGOHFBP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LAJFAGOHFBP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8532C0)
#define LAJFAGOHFBP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8532D0)
#define LAJFAGOHFBP_OOOHLMLFOEP_1_OFFSET UNITYSDK_OFFSET(0x189204C0)
#define LAJFAGOHFBP_OOOHLMLFOEP_OFFSET UNITYSDK_OFFSET(0x18920450)
#define LAJFAGOHFBP___INIT_OFFSET UNITYSDK_OFFSET(0x853260)

inline static constexpr unsigned int LAJFAGOHFBP_TypeDefinitionIndex = 12253;

struct alignas(8) LAJFAGOHFBP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJFAGOHFBP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAJFAGOHFBP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJFAGOHFBP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LAJFAGOHFBP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAJFAGOHFBP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAJFAGOHFBP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BNIDBNEJEJH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BNIDBNEJEJH&, ::System::Int32&))((::PBYTE)hIl2Cpp + LAJFAGOHFBP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::LAJFAGOHFBP OOOHLMLFOEP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAJFAGOHFBP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAJFAGOHFBP_OOOHLMLFOEP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BNIDBNEJEJH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BNIDBNEJEJH&))((::PBYTE)hIl2Cpp + LAJFAGOHFBP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LAJFAGOHFBP OOOHLMLFOEP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LAJFAGOHFBP CCPFNEJPEPE)
	{
		return ((::LAJFAGOHFBP(*)(::FlatBuffers::ByteBuffer*, ::LAJFAGOHFBP))((::PBYTE)hIl2Cpp + LAJFAGOHFBP_OOOHLMLFOEP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAJFAGOHFBP_IGEMJOIFLJN_OFFSET))(this);
	}
};

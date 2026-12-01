#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/INIDILOHBAP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FPPBCDDMIDP_AMFDELLHGHF_1_OFFSET UNITYSDK_OFFSET(0x174207E0)
#define FPPBCDDMIDP_AMFDELLHGHF_OFFSET UNITYSDK_OFFSET(0x17420770)
#define FPPBCDDMIDP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FPPBCDDMIDP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FPPBCDDMIDP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x820F10)
#define FPPBCDDMIDP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FPPBCDDMIDP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x820F00)
#define FPPBCDDMIDP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x820F50)
#define FPPBCDDMIDP___INIT_OFFSET UNITYSDK_OFFSET(0x820EE0)

inline static constexpr unsigned int FPPBCDDMIDP_TypeDefinitionIndex = 17539;

struct alignas(8) FPPBCDDMIDP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPBCDDMIDP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPPBCDDMIDP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FPPBCDDMIDP AMFDELLHGHF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPPBCDDMIDP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPPBCDDMIDP_AMFDELLHGHF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::INIDILOHBAP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::INIDILOHBAP&))((::PBYTE)hIl2Cpp + FPPBCDDMIDP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::INIDILOHBAP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::INIDILOHBAP&, ::System::Int32&))((::PBYTE)hIl2Cpp + FPPBCDDMIDP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPBCDDMIDP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::FPPBCDDMIDP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPPBCDDMIDP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPPBCDDMIDP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FPPBCDDMIDP AMFDELLHGHF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FPPBCDDMIDP CCPFNEJPEPE)
	{
		return ((::FPPBCDDMIDP(*)(::FlatBuffers::ByteBuffer*, ::FPPBCDDMIDP))((::PBYTE)hIl2Cpp + FPPBCDDMIDP_AMFDELLHGHF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPBCDDMIDP_IGEMJOIFLJN_OFFSET))(this);
	}
};

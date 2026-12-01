#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EGMIJNNKHEB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POODKLBBDDJ_EJJOHDNFCCL_1_OFFSET UNITYSDK_OFFSET(0x1ABA0370)
#define POODKLBBDDJ_EJJOHDNFCCL_OFFSET UNITYSDK_OFFSET(0x1ABA0170)
#define POODKLBBDDJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define POODKLBBDDJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define POODKLBBDDJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x87F990)
#define POODKLBBDDJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define POODKLBBDDJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x87F980)
#define POODKLBBDDJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x87F970)
#define POODKLBBDDJ___INIT_OFFSET UNITYSDK_OFFSET(0x87F950)

inline static constexpr unsigned int POODKLBBDDJ_TypeDefinitionIndex = 13808;

struct alignas(8) POODKLBBDDJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + POODKLBBDDJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POODKLBBDDJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EGMIJNNKHEB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGMIJNNKHEB&))((::PBYTE)hIl2Cpp + POODKLBBDDJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POODKLBBDDJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POODKLBBDDJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::POODKLBBDDJ EJJOHDNFCCL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::POODKLBBDDJ CCPFNEJPEPE)
	{
		return ((::POODKLBBDDJ(*)(::FlatBuffers::ByteBuffer*, ::POODKLBBDDJ))((::PBYTE)hIl2Cpp + POODKLBBDDJ_EJJOHDNFCCL_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EGMIJNNKHEB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EGMIJNNKHEB&, ::System::Int32&))((::PBYTE)hIl2Cpp + POODKLBBDDJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::POODKLBBDDJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POODKLBBDDJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POODKLBBDDJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::POODKLBBDDJ EJJOHDNFCCL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POODKLBBDDJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POODKLBBDDJ_EJJOHDNFCCL_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

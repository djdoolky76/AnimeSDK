#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AEJLPEHAIED.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IOLFAHDBCLP_CIKNKDEAAJB_1_OFFSET UNITYSDK_OFFSET(0x18D49630)
#define IOLFAHDBCLP_CIKNKDEAAJB_OFFSET UNITYSDK_OFFSET(0x18D495D0)
#define IOLFAHDBCLP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IOLFAHDBCLP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IOLFAHDBCLP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85CEE0)
#define IOLFAHDBCLP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOLFAHDBCLP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85CF30)
#define IOLFAHDBCLP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85CF20)
#define IOLFAHDBCLP___INIT_OFFSET UNITYSDK_OFFSET(0x85CEC0)

inline static constexpr unsigned int IOLFAHDBCLP_TypeDefinitionIndex = 13410;

struct alignas(8) IOLFAHDBCLP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLFAHDBCLP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOLFAHDBCLP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AEJLPEHAIED& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AEJLPEHAIED&))((::PBYTE)hIl2Cpp + IOLFAHDBCLP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::IOLFAHDBCLP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOLFAHDBCLP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOLFAHDBCLP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLFAHDBCLP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AEJLPEHAIED& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AEJLPEHAIED&, ::System::Int32&))((::PBYTE)hIl2Cpp + IOLFAHDBCLP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IOLFAHDBCLP CIKNKDEAAJB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IOLFAHDBCLP CCPFNEJPEPE)
	{
		return ((::IOLFAHDBCLP(*)(::FlatBuffers::ByteBuffer*, ::IOLFAHDBCLP))((::PBYTE)hIl2Cpp + IOLFAHDBCLP_CIKNKDEAAJB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::IOLFAHDBCLP CIKNKDEAAJB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOLFAHDBCLP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOLFAHDBCLP_CIKNKDEAAJB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLFAHDBCLP_ELHEGLOJKPK_OFFSET))(this);
	}
};

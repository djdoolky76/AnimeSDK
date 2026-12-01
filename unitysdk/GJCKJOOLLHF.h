#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GILJEGGAOKP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GJCKJOOLLHF_EIKNLHLIBPG_1_OFFSET UNITYSDK_OFFSET(0x18D30F30)
#define GJCKJOOLLHF_EIKNLHLIBPG_OFFSET UNITYSDK_OFFSET(0x18D30E30)
#define GJCKJOOLLHF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GJCKJOOLLHF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GJCKJOOLLHF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85C550)
#define GJCKJOOLLHF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GJCKJOOLLHF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85C540)
#define GJCKJOOLLHF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85C590)
#define GJCKJOOLLHF___INIT_OFFSET UNITYSDK_OFFSET(0x85C520)

inline static constexpr unsigned int GJCKJOOLLHF_TypeDefinitionIndex = 18088;

struct alignas(8) GJCKJOOLLHF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCKJOOLLHF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJCKJOOLLHF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GILJEGGAOKP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GILJEGGAOKP&, ::System::Int32&))((::PBYTE)hIl2Cpp + GJCKJOOLLHF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GJCKJOOLLHF EIKNLHLIBPG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GJCKJOOLLHF CCPFNEJPEPE)
	{
		return ((::GJCKJOOLLHF(*)(::FlatBuffers::ByteBuffer*, ::GJCKJOOLLHF))((::PBYTE)hIl2Cpp + GJCKJOOLLHF_EIKNLHLIBPG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GILJEGGAOKP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GILJEGGAOKP&))((::PBYTE)hIl2Cpp + GJCKJOOLLHF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::GJCKJOOLLHF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJCKJOOLLHF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJCKJOOLLHF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCKJOOLLHF_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCKJOOLLHF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::GJCKJOOLLHF EIKNLHLIBPG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJCKJOOLLHF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJCKJOOLLHF_EIKNLHLIBPG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

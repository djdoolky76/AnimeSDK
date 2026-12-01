#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KIAPKHNOHBA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PKJAGNBBGFO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PKJAGNBBGFO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PKJAGNBBGFO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935EB0)
#define PKJAGNBBGFO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PKJAGNBBGFO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x935EA0)
#define PKJAGNBBGFO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935EF0)
#define PKJAGNBBGFO_MEPLDPMAOMA_1_OFFSET UNITYSDK_OFFSET(0x1EB4EDE0)
#define PKJAGNBBGFO_MEPLDPMAOMA_OFFSET UNITYSDK_OFFSET(0x1EB4EAE0)
#define PKJAGNBBGFO___INIT_OFFSET UNITYSDK_OFFSET(0x935E80)

inline static constexpr unsigned int PKJAGNBBGFO_TypeDefinitionIndex = 12576;

struct alignas(8) PKJAGNBBGFO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJAGNBBGFO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKJAGNBBGFO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PKJAGNBBGFO MEPLDPMAOMA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PKJAGNBBGFO CCPFNEJPEPE)
	{
		return ((::PKJAGNBBGFO(*)(::FlatBuffers::ByteBuffer*, ::PKJAGNBBGFO))((::PBYTE)hIl2Cpp + PKJAGNBBGFO_MEPLDPMAOMA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJAGNBBGFO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KIAPKHNOHBA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KIAPKHNOHBA&))((::PBYTE)hIl2Cpp + PKJAGNBBGFO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KIAPKHNOHBA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KIAPKHNOHBA&, ::System::Int32&))((::PBYTE)hIl2Cpp + PKJAGNBBGFO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PKJAGNBBGFO MEPLDPMAOMA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKJAGNBBGFO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKJAGNBBGFO_MEPLDPMAOMA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::PKJAGNBBGFO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PKJAGNBBGFO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PKJAGNBBGFO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJAGNBBGFO_IGEMJOIFLJN_OFFSET))(this);
	}
};

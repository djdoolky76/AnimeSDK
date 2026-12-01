#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IFMAHMIGHKF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PHBKGNFMMEC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PHBKGNFMMEC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PHBKGNFMMEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844C50)
#define PHBKGNFMMEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PHBKGNFMMEC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x844C40)
#define PHBKGNFMMEC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844C90)
#define PHBKGNFMMEC_OFNFEJPGHPF_1_OFFSET UNITYSDK_OFFSET(0x180A5340)
#define PHBKGNFMMEC_OFNFEJPGHPF_OFFSET UNITYSDK_OFFSET(0x180A5040)
#define PHBKGNFMMEC___INIT_OFFSET UNITYSDK_OFFSET(0x844C20)

inline static constexpr unsigned int PHBKGNFMMEC_TypeDefinitionIndex = 12403;

struct alignas(8) PHBKGNFMMEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBKGNFMMEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHBKGNFMMEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::PHBKGNFMMEC OFNFEJPGHPF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PHBKGNFMMEC CCPFNEJPEPE)
	{
		return ((::PHBKGNFMMEC(*)(::FlatBuffers::ByteBuffer*, ::PHBKGNFMMEC))((::PBYTE)hIl2Cpp + PHBKGNFMMEC_OFNFEJPGHPF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IFMAHMIGHKF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFMAHMIGHKF&, ::System::Int32&))((::PBYTE)hIl2Cpp + PHBKGNFMMEC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IFMAHMIGHKF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IFMAHMIGHKF&))((::PBYTE)hIl2Cpp + PHBKGNFMMEC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::PHBKGNFMMEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHBKGNFMMEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHBKGNFMMEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBKGNFMMEC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PHBKGNFMMEC OFNFEJPGHPF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PHBKGNFMMEC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHBKGNFMMEC_OFNFEJPGHPF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHBKGNFMMEC_ELHEGLOJKPK_OFFSET))(this);
	}
};

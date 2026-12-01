#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GCNJLLICHEB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BPCNDIHLGPF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BPCNDIHLGPF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BPCNDIHLGPF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84E8F0)
#define BPCNDIHLGPF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BPCNDIHLGPF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84E930)
#define BPCNDIHLGPF_NGDAIFPGFBG_1_OFFSET UNITYSDK_OFFSET(0x185FBC20)
#define BPCNDIHLGPF_NGDAIFPGFBG_OFFSET UNITYSDK_OFFSET(0x185FA250)
#define BPCNDIHLGPF___INIT_OFFSET UNITYSDK_OFFSET(0x84E8D0)

inline static constexpr unsigned int BPCNDIHLGPF_TypeDefinitionIndex = 12847;

struct alignas(8) BPCNDIHLGPF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCNDIHLGPF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPCNDIHLGPF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCNDIHLGPF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::BPCNDIHLGPF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPCNDIHLGPF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPCNDIHLGPF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GCNJLLICHEB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GCNJLLICHEB&))((::PBYTE)hIl2Cpp + BPCNDIHLGPF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCNDIHLGPF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::BPCNDIHLGPF NGDAIFPGFBG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPCNDIHLGPF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPCNDIHLGPF_NGDAIFPGFBG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::BPCNDIHLGPF NGDAIFPGFBG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BPCNDIHLGPF CCPFNEJPEPE)
	{
		return ((::BPCNDIHLGPF(*)(::FlatBuffers::ByteBuffer*, ::BPCNDIHLGPF))((::PBYTE)hIl2Cpp + BPCNDIHLGPF_NGDAIFPGFBG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

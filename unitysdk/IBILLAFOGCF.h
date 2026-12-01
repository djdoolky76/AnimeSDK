#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JDCCPGIEKAK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBILLAFOGCF_AMLBGIBCOFJ_1_OFFSET UNITYSDK_OFFSET(0x18D40CB0)
#define IBILLAFOGCF_AMLBGIBCOFJ_OFFSET UNITYSDK_OFFSET(0x18D40C40)
#define IBILLAFOGCF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IBILLAFOGCF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBILLAFOGCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85CA40)
#define IBILLAFOGCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBILLAFOGCF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85CA30)
#define IBILLAFOGCF___INIT_OFFSET UNITYSDK_OFFSET(0x85CA10)

inline static constexpr unsigned int IBILLAFOGCF_TypeDefinitionIndex = 17797;

struct alignas(8) IBILLAFOGCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBILLAFOGCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBILLAFOGCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBILLAFOGCF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JDCCPGIEKAK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JDCCPGIEKAK&))((::PBYTE)hIl2Cpp + IBILLAFOGCF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBILLAFOGCF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IBILLAFOGCF AMLBGIBCOFJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBILLAFOGCF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBILLAFOGCF_AMLBGIBCOFJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::IBILLAFOGCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBILLAFOGCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBILLAFOGCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IBILLAFOGCF AMLBGIBCOFJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBILLAFOGCF CCPFNEJPEPE)
	{
		return ((::IBILLAFOGCF(*)(::FlatBuffers::ByteBuffer*, ::IBILLAFOGCF))((::PBYTE)hIl2Cpp + IBILLAFOGCF_AMLBGIBCOFJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

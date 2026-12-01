#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IOPHDGDJIBI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AFLFCHANAIO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AFLFCHANAIO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AFLFCHANAIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E030)
#define AFLFCHANAIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AFLFCHANAIO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E020)
#define AFLFCHANAIO_LCKGJNEIEAP_1_OFFSET UNITYSDK_OFFSET(0x17F717E0)
#define AFLFCHANAIO_LCKGJNEIEAP_OFFSET UNITYSDK_OFFSET(0x17F71770)
#define AFLFCHANAIO___INIT_OFFSET UNITYSDK_OFFSET(0x83E000)

inline static constexpr unsigned int AFLFCHANAIO_TypeDefinitionIndex = 16176;

struct alignas(8) AFLFCHANAIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLFCHANAIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFLFCHANAIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AFLFCHANAIO LCKGJNEIEAP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFLFCHANAIO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFLFCHANAIO_LCKGJNEIEAP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IOPHDGDJIBI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IOPHDGDJIBI&))((::PBYTE)hIl2Cpp + AFLFCHANAIO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLFCHANAIO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFLFCHANAIO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AFLFCHANAIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AFLFCHANAIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AFLFCHANAIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AFLFCHANAIO LCKGJNEIEAP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AFLFCHANAIO CCPFNEJPEPE)
	{
		return ((::AFLFCHANAIO(*)(::FlatBuffers::ByteBuffer*, ::AFLFCHANAIO))((::PBYTE)hIl2Cpp + AFLFCHANAIO_LCKGJNEIEAP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

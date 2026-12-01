#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PCMAHHDBPCL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEAOBEBCACJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AEAOBEBCACJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AEAOBEBCACJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86D810)
#define AEAOBEBCACJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEAOBEBCACJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86D800)
#define AEAOBEBCACJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86D850)
#define AEAOBEBCACJ_LGIGNHCPPCI_1_OFFSET UNITYSDK_OFFSET(0x1931DCB0)
#define AEAOBEBCACJ_LGIGNHCPPCI_OFFSET UNITYSDK_OFFSET(0x1931DAB0)
#define AEAOBEBCACJ___INIT_OFFSET UNITYSDK_OFFSET(0x86D7E0)

inline static constexpr unsigned int AEAOBEBCACJ_TypeDefinitionIndex = 13220;

struct alignas(8) AEAOBEBCACJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAOBEBCACJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEAOBEBCACJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PCMAHHDBPCL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PCMAHHDBPCL&))((::PBYTE)hIl2Cpp + AEAOBEBCACJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AEAOBEBCACJ LGIGNHCPPCI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AEAOBEBCACJ CCPFNEJPEPE)
	{
		return ((::AEAOBEBCACJ(*)(::FlatBuffers::ByteBuffer*, ::AEAOBEBCACJ))((::PBYTE)hIl2Cpp + AEAOBEBCACJ_LGIGNHCPPCI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PCMAHHDBPCL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PCMAHHDBPCL&, ::System::Int32&))((::PBYTE)hIl2Cpp + AEAOBEBCACJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AEAOBEBCACJ LGIGNHCPPCI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEAOBEBCACJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEAOBEBCACJ_LGIGNHCPPCI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AEAOBEBCACJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEAOBEBCACJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEAOBEBCACJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAOBEBCACJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEAOBEBCACJ_IGEMJOIFLJN_OFFSET))(this);
	}
};

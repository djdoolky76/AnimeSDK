#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KMFPCBNFAID.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HNBBPJFNFJD_CKFEPFHDMKH_1_OFFSET UNITYSDK_OFFSET(0x178135D0)
#define HNBBPJFNFJD_CKFEPFHDMKH_OFFSET UNITYSDK_OFFSET(0x17813560)
#define HNBBPJFNFJD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HNBBPJFNFJD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HNBBPJFNFJD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82D040)
#define HNBBPJFNFJD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNBBPJFNFJD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82D030)
#define HNBBPJFNFJD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82D020)
#define HNBBPJFNFJD___INIT_OFFSET UNITYSDK_OFFSET(0x82D000)

inline static constexpr unsigned int HNBBPJFNFJD_TypeDefinitionIndex = 17401;

struct alignas(8) HNBBPJFNFJD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBPJFNFJD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNBBPJFNFJD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBPJFNFJD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNBBPJFNFJD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HNBBPJFNFJD CKFEPFHDMKH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNBBPJFNFJD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNBBPJFNFJD_CKFEPFHDMKH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KMFPCBNFAID& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMFPCBNFAID&))((::PBYTE)hIl2Cpp + HNBBPJFNFJD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KMFPCBNFAID& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KMFPCBNFAID&, ::System::Int32&))((::PBYTE)hIl2Cpp + HNBBPJFNFJD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HNBBPJFNFJD CKFEPFHDMKH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HNBBPJFNFJD CCPFNEJPEPE)
	{
		return ((::HNBBPJFNFJD(*)(::FlatBuffers::ByteBuffer*, ::HNBBPJFNFJD))((::PBYTE)hIl2Cpp + HNBBPJFNFJD_CKFEPFHDMKH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::HNBBPJFNFJD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNBBPJFNFJD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNBBPJFNFJD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KGNLIEAGAPF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JHAKGGGDGHB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JHAKGGGDGHB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JHAKGGGDGHB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x818380)
#define JHAKGGGDGHB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHAKGGGDGHB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x818360)
#define JHAKGGGDGHB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x818370)
#define JHAKGGGDGHB_MBIEBEHJICE_1_OFFSET UNITYSDK_OFFSET(0x16E17D30)
#define JHAKGGGDGHB_MBIEBEHJICE_OFFSET UNITYSDK_OFFSET(0x16E17CC0)
#define JHAKGGGDGHB___INIT_OFFSET UNITYSDK_OFFSET(0x818340)

inline static constexpr unsigned int JHAKGGGDGHB_TypeDefinitionIndex = 15660;

struct alignas(8) JHAKGGGDGHB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAKGGGDGHB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHAKGGGDGHB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JHAKGGGDGHB MBIEBEHJICE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHAKGGGDGHB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHAKGGGDGHB_MBIEBEHJICE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAKGGGDGHB_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KGNLIEAGAPF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KGNLIEAGAPF&, ::System::Int32&))((::PBYTE)hIl2Cpp + JHAKGGGDGHB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KGNLIEAGAPF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KGNLIEAGAPF&))((::PBYTE)hIl2Cpp + JHAKGGGDGHB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::JHAKGGGDGHB MBIEBEHJICE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JHAKGGGDGHB CCPFNEJPEPE)
	{
		return ((::JHAKGGGDGHB(*)(::FlatBuffers::ByteBuffer*, ::JHAKGGGDGHB))((::PBYTE)hIl2Cpp + JHAKGGGDGHB_MBIEBEHJICE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAKGGGDGHB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::JHAKGGGDGHB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHAKGGGDGHB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHAKGGGDGHB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

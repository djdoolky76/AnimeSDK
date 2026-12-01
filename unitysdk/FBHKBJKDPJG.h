#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AMAGGNLHEDK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FBHKBJKDPJG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FBHKBJKDPJG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FBHKBJKDPJG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D35A0)
#define FBHKBJKDPJG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBHKBJKDPJG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D3590)
#define FBHKBJKDPJG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D3580)
#define FBHKBJKDPJG_JEMGLMKNLLO_1_OFFSET UNITYSDK_OFFSET(0x152A6E80)
#define FBHKBJKDPJG_JEMGLMKNLLO_OFFSET UNITYSDK_OFFSET(0x152A6E10)
#define FBHKBJKDPJG___INIT_OFFSET UNITYSDK_OFFSET(0x7D3560)

inline static constexpr unsigned int FBHKBJKDPJG_TypeDefinitionIndex = 15574;

struct alignas(8) FBHKBJKDPJG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHKBJKDPJG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBHKBJKDPJG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AMAGGNLHEDK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AMAGGNLHEDK&))((::PBYTE)hIl2Cpp + FBHKBJKDPJG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHKBJKDPJG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FBHKBJKDPJG JEMGLMKNLLO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBHKBJKDPJG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBHKBJKDPJG_JEMGLMKNLLO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FBHKBJKDPJG JEMGLMKNLLO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FBHKBJKDPJG CCPFNEJPEPE)
	{
		return ((::FBHKBJKDPJG(*)(::FlatBuffers::ByteBuffer*, ::FBHKBJKDPJG))((::PBYTE)hIl2Cpp + FBHKBJKDPJG_JEMGLMKNLLO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBHKBJKDPJG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AMAGGNLHEDK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AMAGGNLHEDK&, ::System::Int32&))((::PBYTE)hIl2Cpp + FBHKBJKDPJG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::FBHKBJKDPJG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBHKBJKDPJG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBHKBJKDPJG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

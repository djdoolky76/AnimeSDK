#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HCPAFCGJJOG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BELABBINPKN_AMOOLKJJEHO_1_OFFSET UNITYSDK_OFFSET(0x1533F890)
#define BELABBINPKN_AMOOLKJJEHO_OFFSET UNITYSDK_OFFSET(0x1533F6D0)
#define BELABBINPKN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BELABBINPKN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BELABBINPKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6410)
#define BELABBINPKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BELABBINPKN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D6460)
#define BELABBINPKN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6450)
#define BELABBINPKN___INIT_OFFSET UNITYSDK_OFFSET(0x7D63F0)

inline static constexpr unsigned int BELABBINPKN_TypeDefinitionIndex = 14356;

struct alignas(8) BELABBINPKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BELABBINPKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BELABBINPKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BELABBINPKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BELABBINPKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BELABBINPKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BELABBINPKN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HCPAFCGJJOG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HCPAFCGJJOG&))((::PBYTE)hIl2Cpp + BELABBINPKN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BELABBINPKN AMOOLKJJEHO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BELABBINPKN CCPFNEJPEPE)
	{
		return ((::BELABBINPKN(*)(::FlatBuffers::ByteBuffer*, ::BELABBINPKN))((::PBYTE)hIl2Cpp + BELABBINPKN_AMOOLKJJEHO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BELABBINPKN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HCPAFCGJJOG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HCPAFCGJJOG&, ::System::Int32&))((::PBYTE)hIl2Cpp + BELABBINPKN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BELABBINPKN AMOOLKJJEHO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BELABBINPKN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BELABBINPKN_AMOOLKJJEHO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

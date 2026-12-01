#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGELPCBFKGJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FPCCGGFLHME_ANFNBCBFFIK_1_OFFSET UNITYSDK_OFFSET(0x17FA8800)
#define FPCCGGFLHME_ANFNBCBFFIK_OFFSET UNITYSDK_OFFSET(0x17FA8540)
#define FPCCGGFLHME_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FPCCGGFLHME_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FPCCGGFLHME_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F890)
#define FPCCGGFLHME_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FPCCGGFLHME_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83F8D0)
#define FPCCGGFLHME_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F8E0)
#define FPCCGGFLHME___INIT_OFFSET UNITYSDK_OFFSET(0x83F870)

inline static constexpr unsigned int FPCCGGFLHME_TypeDefinitionIndex = 14403;

struct alignas(8) FPCCGGFLHME
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCCGGFLHME_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPCCGGFLHME___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FPCCGGFLHME FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPCCGGFLHME(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPCCGGFLHME_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FPCCGGFLHME ANFNBCBFFIK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FPCCGGFLHME CCPFNEJPEPE)
	{
		return ((::FPCCGGFLHME(*)(::FlatBuffers::ByteBuffer*, ::FPCCGGFLHME))((::PBYTE)hIl2Cpp + FPCCGGFLHME_ANFNBCBFFIK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PGELPCBFKGJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PGELPCBFKGJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + FPCCGGFLHME_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PGELPCBFKGJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PGELPCBFKGJ&))((::PBYTE)hIl2Cpp + FPCCGGFLHME_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCCGGFLHME_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FPCCGGFLHME ANFNBCBFFIK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPCCGGFLHME(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPCCGGFLHME_ANFNBCBFFIK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPCCGGFLHME_IGEMJOIFLJN_OFFSET))(this);
	}
};

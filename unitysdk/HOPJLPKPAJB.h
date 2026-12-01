#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KEFJMAKHNME.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HOPJLPKPAJB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HOPJLPKPAJB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HOPJLPKPAJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8926C0)
#define HOPJLPKPAJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOPJLPKPAJB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x892700)
#define HOPJLPKPAJB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892710)
#define HOPJLPKPAJB_LAHCMJKIHPD_1_OFFSET UNITYSDK_OFFSET(0x1CB91B50)
#define HOPJLPKPAJB_LAHCMJKIHPD_OFFSET UNITYSDK_OFFSET(0x1CB91AE0)
#define HOPJLPKPAJB___INIT_OFFSET UNITYSDK_OFFSET(0x8926A0)

inline static constexpr unsigned int HOPJLPKPAJB_TypeDefinitionIndex = 17365;

struct alignas(8) HOPJLPKPAJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJLPKPAJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOPJLPKPAJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KEFJMAKHNME& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEFJMAKHNME&))((::PBYTE)hIl2Cpp + HOPJLPKPAJB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HOPJLPKPAJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOPJLPKPAJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOPJLPKPAJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KEFJMAKHNME& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEFJMAKHNME&, ::System::Int32&))((::PBYTE)hIl2Cpp + HOPJLPKPAJB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJLPKPAJB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::HOPJLPKPAJB LAHCMJKIHPD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOPJLPKPAJB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOPJLPKPAJB_LAHCMJKIHPD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOPJLPKPAJB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HOPJLPKPAJB LAHCMJKIHPD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HOPJLPKPAJB CCPFNEJPEPE)
	{
		return ((::HOPJLPKPAJB(*)(::FlatBuffers::ByteBuffer*, ::HOPJLPKPAJB))((::PBYTE)hIl2Cpp + HOPJLPKPAJB_LAHCMJKIHPD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PNFEJBGJJID.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AIAGAFMBPAA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AIAGAFMBPAA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AIAGAFMBPAA_FFFHKHGIBJE_1_OFFSET UNITYSDK_OFFSET(0x17F73550)
#define AIAGAFMBPAA_FFFHKHGIBJE_OFFSET UNITYSDK_OFFSET(0x17F734E0)
#define AIAGAFMBPAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83E170)
#define AIAGAFMBPAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIAGAFMBPAA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83E1B0)
#define AIAGAFMBPAA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83E1C0)
#define AIAGAFMBPAA___INIT_OFFSET UNITYSDK_OFFSET(0x83E150)

inline static constexpr unsigned int AIAGAFMBPAA_TypeDefinitionIndex = 13067;

struct alignas(8) AIAGAFMBPAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAGAFMBPAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIAGAFMBPAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AIAGAFMBPAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIAGAFMBPAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIAGAFMBPAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PNFEJBGJJID& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PNFEJBGJJID&))((::PBYTE)hIl2Cpp + AIAGAFMBPAA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AIAGAFMBPAA FFFHKHGIBJE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIAGAFMBPAA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIAGAFMBPAA_FFFHKHGIBJE_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::AIAGAFMBPAA FFFHKHGIBJE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AIAGAFMBPAA CCPFNEJPEPE)
	{
		return ((::AIAGAFMBPAA(*)(::FlatBuffers::ByteBuffer*, ::AIAGAFMBPAA))((::PBYTE)hIl2Cpp + AIAGAFMBPAA_FFFHKHGIBJE_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAGAFMBPAA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PNFEJBGJJID& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PNFEJBGJJID&, ::System::Int32&))((::PBYTE)hIl2Cpp + AIAGAFMBPAA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIAGAFMBPAA_IGEMJOIFLJN_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OJOCCAPIAMP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PMNFCHCCAEK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PMNFCHCCAEK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PMNFCHCCAEK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x967470)
#define PMNFCHCCAEK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PMNFCHCCAEK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x9674B0)
#define PMNFCHCCAEK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x967460)
#define PMNFCHCCAEK_OOPJGALNMNH_1_OFFSET UNITYSDK_OFFSET(0x1F735BA0)
#define PMNFCHCCAEK_OOPJGALNMNH_OFFSET UNITYSDK_OFFSET(0x1F735B30)
#define PMNFCHCCAEK___INIT_OFFSET UNITYSDK_OFFSET(0x967440)

inline static constexpr unsigned int PMNFCHCCAEK_TypeDefinitionIndex = 13359;

struct alignas(8) PMNFCHCCAEK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNFCHCCAEK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMNFCHCCAEK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OJOCCAPIAMP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJOCCAPIAMP&))((::PBYTE)hIl2Cpp + PMNFCHCCAEK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNFCHCCAEK_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PMNFCHCCAEK OOPJGALNMNH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMNFCHCCAEK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMNFCHCCAEK_OOPJGALNMNH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNFCHCCAEK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PMNFCHCCAEK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PMNFCHCCAEK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PMNFCHCCAEK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OJOCCAPIAMP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJOCCAPIAMP&, ::System::Int32&))((::PBYTE)hIl2Cpp + PMNFCHCCAEK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PMNFCHCCAEK OOPJGALNMNH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PMNFCHCCAEK CCPFNEJPEPE)
	{
		return ((::PMNFCHCCAEK(*)(::FlatBuffers::ByteBuffer*, ::PMNFCHCCAEK))((::PBYTE)hIl2Cpp + PMNFCHCCAEK_OOPJGALNMNH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

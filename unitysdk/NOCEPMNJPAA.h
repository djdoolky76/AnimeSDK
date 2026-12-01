#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKDNLLMHMOD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NOCEPMNJPAA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NOCEPMNJPAA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NOCEPMNJPAA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887480)
#define NOCEPMNJPAA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOCEPMNJPAA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8874C0)
#define NOCEPMNJPAA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8874D0)
#define NOCEPMNJPAA_JFHHAMJAEAO_1_OFFSET UNITYSDK_OFFSET(0x1BB93530)
#define NOCEPMNJPAA_JFHHAMJAEAO_OFFSET UNITYSDK_OFFSET(0x1BB934D0)
#define NOCEPMNJPAA___INIT_OFFSET UNITYSDK_OFFSET(0x887460)

inline static constexpr unsigned int NOCEPMNJPAA_TypeDefinitionIndex = 13546;

struct alignas(8) NOCEPMNJPAA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCEPMNJPAA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOCEPMNJPAA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NOCEPMNJPAA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOCEPMNJPAA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOCEPMNJPAA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AKDNLLMHMOD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKDNLLMHMOD&, ::System::Int32&))((::PBYTE)hIl2Cpp + NOCEPMNJPAA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NOCEPMNJPAA JFHHAMJAEAO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NOCEPMNJPAA CCPFNEJPEPE)
	{
		return ((::NOCEPMNJPAA(*)(::FlatBuffers::ByteBuffer*, ::NOCEPMNJPAA))((::PBYTE)hIl2Cpp + NOCEPMNJPAA_JFHHAMJAEAO_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AKDNLLMHMOD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKDNLLMHMOD&))((::PBYTE)hIl2Cpp + NOCEPMNJPAA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NOCEPMNJPAA JFHHAMJAEAO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOCEPMNJPAA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOCEPMNJPAA_JFHHAMJAEAO_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCEPMNJPAA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCEPMNJPAA_ELHEGLOJKPK_OFFSET))(this);
	}
};

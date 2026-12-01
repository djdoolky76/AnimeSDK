#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KLLLIOGJNCG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IKMDOMHHKON_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IKMDOMHHKON_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IKMDOMHHKON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852550)
#define IKMDOMHHKON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IKMDOMHHKON_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x852540)
#define IKMDOMHHKON_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852590)
#define IKMDOMHHKON_INDLFNKEION_1_OFFSET UNITYSDK_OFFSET(0x18905E70)
#define IKMDOMHHKON_INDLFNKEION_OFFSET UNITYSDK_OFFSET(0x18905E00)
#define IKMDOMHHKON___INIT_OFFSET UNITYSDK_OFFSET(0x852520)

inline static constexpr unsigned int IKMDOMHHKON_TypeDefinitionIndex = 10372;

struct alignas(8) IKMDOMHHKON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMDOMHHKON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKMDOMHHKON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMDOMHHKON_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KLLLIOGJNCG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KLLLIOGJNCG&))((::PBYTE)hIl2Cpp + IKMDOMHHKON_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IKMDOMHHKON INDLFNKEION(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKMDOMHHKON(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKMDOMHHKON_INDLFNKEION_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KLLLIOGJNCG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KLLLIOGJNCG&, ::System::Int32&))((::PBYTE)hIl2Cpp + IKMDOMHHKON_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IKMDOMHHKON INDLFNKEION_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IKMDOMHHKON CCPFNEJPEPE)
	{
		return ((::IKMDOMHHKON(*)(::FlatBuffers::ByteBuffer*, ::IKMDOMHHKON))((::PBYTE)hIl2Cpp + IKMDOMHHKON_INDLFNKEION_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::IKMDOMHHKON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKMDOMHHKON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKMDOMHHKON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMDOMHHKON_IGEMJOIFLJN_OFFSET))(this);
	}
};

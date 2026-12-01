#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FIEBKHHMLFG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PDKKCFLPAEJ_DOHFDJNNFAF_1_OFFSET UNITYSDK_OFFSET(0x1D811A80)
#define PDKKCFLPAEJ_DOHFDJNNFAF_OFFSET UNITYSDK_OFFSET(0x1D811A10)
#define PDKKCFLPAEJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PDKKCFLPAEJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PDKKCFLPAEJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89FF10)
#define PDKKCFLPAEJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDKKCFLPAEJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89FEF0)
#define PDKKCFLPAEJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89FF00)
#define PDKKCFLPAEJ___INIT_OFFSET UNITYSDK_OFFSET(0x89FED0)

inline static constexpr unsigned int PDKKCFLPAEJ_TypeDefinitionIndex = 15667;

struct alignas(8) PDKKCFLPAEJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKKCFLPAEJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDKKCFLPAEJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FIEBKHHMLFG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FIEBKHHMLFG&, ::System::Int32&))((::PBYTE)hIl2Cpp + PDKKCFLPAEJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FIEBKHHMLFG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FIEBKHHMLFG&))((::PBYTE)hIl2Cpp + PDKKCFLPAEJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKKCFLPAEJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::PDKKCFLPAEJ DOHFDJNNFAF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDKKCFLPAEJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDKKCFLPAEJ_DOHFDJNNFAF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PDKKCFLPAEJ DOHFDJNNFAF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PDKKCFLPAEJ CCPFNEJPEPE)
	{
		return ((::PDKKCFLPAEJ(*)(::FlatBuffers::ByteBuffer*, ::PDKKCFLPAEJ))((::PBYTE)hIl2Cpp + PDKKCFLPAEJ_DOHFDJNNFAF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKKCFLPAEJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::PDKKCFLPAEJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDKKCFLPAEJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDKKCFLPAEJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

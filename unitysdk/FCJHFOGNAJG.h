#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AEMJFDMHMPJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCJHFOGNAJG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FCJHFOGNAJG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FCJHFOGNAJG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8367B0)
#define FCJHFOGNAJG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCJHFOGNAJG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8367A0)
#define FCJHFOGNAJG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x836790)
#define FCJHFOGNAJG_ONFAJCBDMCI_1_OFFSET UNITYSDK_OFFSET(0x17B0E460)
#define FCJHFOGNAJG_ONFAJCBDMCI_OFFSET UNITYSDK_OFFSET(0x17B0E3F0)
#define FCJHFOGNAJG___INIT_OFFSET UNITYSDK_OFFSET(0x836770)

inline static constexpr unsigned int FCJHFOGNAJG_TypeDefinitionIndex = 9538;

struct alignas(8) FCJHFOGNAJG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJHFOGNAJG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCJHFOGNAJG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FCJHFOGNAJG ONFAJCBDMCI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCJHFOGNAJG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCJHFOGNAJG_ONFAJCBDMCI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FCJHFOGNAJG ONFAJCBDMCI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FCJHFOGNAJG CCPFNEJPEPE)
	{
		return ((::FCJHFOGNAJG(*)(::FlatBuffers::ByteBuffer*, ::FCJHFOGNAJG))((::PBYTE)hIl2Cpp + FCJHFOGNAJG_ONFAJCBDMCI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AEMJFDMHMPJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AEMJFDMHMPJ&))((::PBYTE)hIl2Cpp + FCJHFOGNAJG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJHFOGNAJG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AEMJFDMHMPJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AEMJFDMHMPJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + FCJHFOGNAJG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::FCJHFOGNAJG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCJHFOGNAJG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCJHFOGNAJG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJHFOGNAJG_ELHEGLOJKPK_OFFSET))(this);
	}
};

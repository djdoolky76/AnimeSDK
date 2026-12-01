#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AHPMNFOPCGI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BPCMBJCEEKG_AGGCFGJDGMP_1_OFFSET UNITYSDK_OFFSET(0x16894B60)
#define BPCMBJCEEKG_AGGCFGJDGMP_OFFSET UNITYSDK_OFFSET(0x16894A60)
#define BPCMBJCEEKG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BPCMBJCEEKG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BPCMBJCEEKG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x806360)
#define BPCMBJCEEKG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BPCMBJCEEKG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x806350)
#define BPCMBJCEEKG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8063A0)
#define BPCMBJCEEKG___INIT_OFFSET UNITYSDK_OFFSET(0x806330)

inline static constexpr unsigned int BPCMBJCEEKG_TypeDefinitionIndex = 12370;

struct alignas(8) BPCMBJCEEKG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCMBJCEEKG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPCMBJCEEKG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AHPMNFOPCGI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHPMNFOPCGI&, ::System::Int32&))((::PBYTE)hIl2Cpp + BPCMBJCEEKG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BPCMBJCEEKG AGGCFGJDGMP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BPCMBJCEEKG CCPFNEJPEPE)
	{
		return ((::BPCMBJCEEKG(*)(::FlatBuffers::ByteBuffer*, ::BPCMBJCEEKG))((::PBYTE)hIl2Cpp + BPCMBJCEEKG_AGGCFGJDGMP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BPCMBJCEEKG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPCMBJCEEKG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPCMBJCEEKG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCMBJCEEKG_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCMBJCEEKG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AHPMNFOPCGI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHPMNFOPCGI&))((::PBYTE)hIl2Cpp + BPCMBJCEEKG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BPCMBJCEEKG AGGCFGJDGMP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BPCMBJCEEKG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BPCMBJCEEKG_AGGCFGJDGMP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OJAFAGAJNED.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HJBNBENLDFD_BCIOPMMIOLN_1_OFFSET UNITYSDK_OFFSET(0x1CB8E370)
#define HJBNBENLDFD_BCIOPMMIOLN_OFFSET UNITYSDK_OFFSET(0x1CB8E110)
#define HJBNBENLDFD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HJBNBENLDFD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HJBNBENLDFD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8924B0)
#define HJBNBENLDFD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJBNBENLDFD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8924A0)
#define HJBNBENLDFD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8924F0)
#define HJBNBENLDFD___INIT_OFFSET UNITYSDK_OFFSET(0x892480)

inline static constexpr unsigned int HJBNBENLDFD_TypeDefinitionIndex = 15819;

struct alignas(8) HJBNBENLDFD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBNBENLDFD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJBNBENLDFD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OJAFAGAJNED& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJAFAGAJNED&))((::PBYTE)hIl2Cpp + HJBNBENLDFD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HJBNBENLDFD BCIOPMMIOLN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HJBNBENLDFD CCPFNEJPEPE)
	{
		return ((::HJBNBENLDFD(*)(::FlatBuffers::ByteBuffer*, ::HJBNBENLDFD))((::PBYTE)hIl2Cpp + HJBNBENLDFD_BCIOPMMIOLN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OJAFAGAJNED& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OJAFAGAJNED&, ::System::Int32&))((::PBYTE)hIl2Cpp + HJBNBENLDFD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::HJBNBENLDFD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJBNBENLDFD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJBNBENLDFD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBNBENLDFD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HJBNBENLDFD BCIOPMMIOLN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJBNBENLDFD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJBNBENLDFD_BCIOPMMIOLN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBNBENLDFD_IGEMJOIFLJN_OFFSET))(this);
	}
};

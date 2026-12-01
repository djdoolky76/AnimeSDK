#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ILEIINAMOMA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEKPHDCGGMD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AEKPHDCGGMD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AEKPHDCGGMD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B86D0)
#define AEKPHDCGGMD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEKPHDCGGMD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B8710)
#define AEKPHDCGGMD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B86C0)
#define AEKPHDCGGMD_MGLENBDMIGD_1_OFFSET UNITYSDK_OFFSET(0x14998F60)
#define AEKPHDCGGMD_MGLENBDMIGD_OFFSET UNITYSDK_OFFSET(0x14998EF0)
#define AEKPHDCGGMD___INIT_OFFSET UNITYSDK_OFFSET(0x7B86A0)

inline static constexpr unsigned int AEKPHDCGGMD_TypeDefinitionIndex = 17093;

struct alignas(8) AEKPHDCGGMD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKPHDCGGMD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEKPHDCGGMD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKPHDCGGMD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AEKPHDCGGMD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEKPHDCGGMD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEKPHDCGGMD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ILEIINAMOMA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ILEIINAMOMA&))((::PBYTE)hIl2Cpp + AEKPHDCGGMD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AEKPHDCGGMD MGLENBDMIGD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEKPHDCGGMD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEKPHDCGGMD_MGLENBDMIGD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEKPHDCGGMD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::AEKPHDCGGMD MGLENBDMIGD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AEKPHDCGGMD CCPFNEJPEPE)
	{
		return ((::AEKPHDCGGMD(*)(::FlatBuffers::ByteBuffer*, ::AEKPHDCGGMD))((::PBYTE)hIl2Cpp + AEKPHDCGGMD_MGLENBDMIGD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ILEIINAMOMA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ILEIINAMOMA&, ::System::Int32&))((::PBYTE)hIl2Cpp + AEKPHDCGGMD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

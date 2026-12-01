#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CHFDFDNMBND.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DGMPMMDAEBN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DGMPMMDAEBN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DGMPMMDAEBN_FGGBFCMNELD_1_OFFSET UNITYSDK_OFFSET(0x174E92F0)
#define DGMPMMDAEBN_FGGBFCMNELD_OFFSET UNITYSDK_OFFSET(0x174E9280)
#define DGMPMMDAEBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8254C0)
#define DGMPMMDAEBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DGMPMMDAEBN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x825500)
#define DGMPMMDAEBN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8254B0)
#define DGMPMMDAEBN___INIT_OFFSET UNITYSDK_OFFSET(0x825490)

inline static constexpr unsigned int DGMPMMDAEBN_TypeDefinitionIndex = 17135;

struct alignas(8) DGMPMMDAEBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMPMMDAEBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGMPMMDAEBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMPMMDAEBN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DGMPMMDAEBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DGMPMMDAEBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGMPMMDAEBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CHFDFDNMBND& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHFDFDNMBND&, ::System::Int32&))((::PBYTE)hIl2Cpp + DGMPMMDAEBN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DGMPMMDAEBN FGGBFCMNELD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DGMPMMDAEBN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DGMPMMDAEBN_FGGBFCMNELD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CHFDFDNMBND& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CHFDFDNMBND&))((::PBYTE)hIl2Cpp + DGMPMMDAEBN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMPMMDAEBN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DGMPMMDAEBN FGGBFCMNELD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DGMPMMDAEBN CCPFNEJPEPE)
	{
		return ((::DGMPMMDAEBN(*)(::FlatBuffers::ByteBuffer*, ::DGMPMMDAEBN))((::PBYTE)hIl2Cpp + DGMPMMDAEBN_FGGBFCMNELD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

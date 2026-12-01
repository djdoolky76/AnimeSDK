#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AHNMCPKBONO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CLJGLIHFLFA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CLJGLIHFLFA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CLJGLIHFLFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8314E0)
#define CLJGLIHFLFA_GCNMGHCDDFI_1_OFFSET UNITYSDK_OFFSET(0x1797ABE0)
#define CLJGLIHFLFA_GCNMGHCDDFI_OFFSET UNITYSDK_OFFSET(0x1797A940)
#define CLJGLIHFLFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLJGLIHFLFA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831520)
#define CLJGLIHFLFA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8314D0)
#define CLJGLIHFLFA___INIT_OFFSET UNITYSDK_OFFSET(0x8314B0)

inline static constexpr unsigned int CLJGLIHFLFA_TypeDefinitionIndex = 14658;

struct alignas(8) CLJGLIHFLFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJGLIHFLFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLJGLIHFLFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJGLIHFLFA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CLJGLIHFLFA GCNMGHCDDFI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CLJGLIHFLFA CCPFNEJPEPE)
	{
		return ((::CLJGLIHFLFA(*)(::FlatBuffers::ByteBuffer*, ::CLJGLIHFLFA))((::PBYTE)hIl2Cpp + CLJGLIHFLFA_GCNMGHCDDFI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CLJGLIHFLFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLJGLIHFLFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLJGLIHFLFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJGLIHFLFA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AHNMCPKBONO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHNMCPKBONO&, ::System::Int32&))((::PBYTE)hIl2Cpp + CLJGLIHFLFA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CLJGLIHFLFA GCNMGHCDDFI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLJGLIHFLFA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLJGLIHFLFA_GCNMGHCDDFI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AHNMCPKBONO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AHNMCPKBONO&))((::PBYTE)hIl2Cpp + CLJGLIHFLFA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

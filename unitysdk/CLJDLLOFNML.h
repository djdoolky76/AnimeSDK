#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IFKPIEMDPKA.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CLJDLLOFNML_EGIBIEHMPBP_1_OFFSET UNITYSDK_OFFSET(0x18608460)
#define CLJDLLOFNML_EGIBIEHMPBP_OFFSET UNITYSDK_OFFSET(0x18608360)
#define CLJDLLOFNML_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CLJDLLOFNML_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x84EE60)
#define CLJDLLOFNML_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x84EE20)
#define CLJDLLOFNML_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLJDLLOFNML_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define CLJDLLOFNML_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x84EE80)
#define CLJDLLOFNML___INIT_OFFSET UNITYSDK_OFFSET(0x84EE00)

inline static constexpr unsigned int CLJDLLOFNML_TypeDefinitionIndex = 9606;

struct alignas(8) CLJDLLOFNML
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJDLLOFNML_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLJDLLOFNML___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CLJDLLOFNML EGIBIEHMPBP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CLJDLLOFNML CCPFNEJPEPE)
	{
		return ((::CLJDLLOFNML(*)(::FlatBuffers::ByteBuffer*, ::CLJDLLOFNML))((::PBYTE)hIl2Cpp + CLJDLLOFNML_EGIBIEHMPBP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CLJDLLOFNML FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLJDLLOFNML(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLJDLLOFNML_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJDLLOFNML_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CLJDLLOFNML EGIBIEHMPBP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLJDLLOFNML(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLJDLLOFNML_EGIBIEHMPBP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::IFKPIEMDPKA> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::IFKPIEMDPKA>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CLJDLLOFNML_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLJDLLOFNML_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Nullable_1<::IFKPIEMDPKA> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::IFKPIEMDPKA>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CLJDLLOFNML_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}
};

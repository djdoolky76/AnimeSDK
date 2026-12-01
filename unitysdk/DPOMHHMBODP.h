#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FEFLBADFFDI.h"
#include "unitysdk/System/Nullable_1.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DPOMHHMBODP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DPOMHHMBODP_FECIHBCMJBC_OFFSET UNITYSDK_OFFSET(0x80F960)
#define DPOMHHMBODP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80F920)
#define DPOMHHMBODP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DPOMHHMBODP_IBEBKLKHFEP_OFFSET UNITYSDK_OFFSET(0x79FC70)
#define DPOMHHMBODP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80F910)
#define DPOMHHMBODP_JLNIMLHKMBC_1_OFFSET UNITYSDK_OFFSET(0x16B38E90)
#define DPOMHHMBODP_JLNIMLHKMBC_OFFSET UNITYSDK_OFFSET(0x16B38E20)
#define DPOMHHMBODP___INIT_OFFSET UNITYSDK_OFFSET(0x80F8F0)

inline static constexpr unsigned int DPOMHHMBODP_TypeDefinitionIndex = 15269;

struct alignas(8) DPOMHHMBODP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPOMHHMBODP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPOMHHMBODP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPOMHHMBODP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::DPOMHHMBODP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPOMHHMBODP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPOMHHMBODP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DPOMHHMBODP JLNIMLHKMBC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DPOMHHMBODP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DPOMHHMBODP_JLNIMLHKMBC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Nullable_1<::FEFLBADFFDI> FECIHBCMJBC(::System::Int32 GJAIDBBKNBF, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Nullable_1<::FEFLBADFFDI>(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DPOMHHMBODP_FECIHBCMJBC_OFFSET))(this, GJAIDBBKNBF, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPOMHHMBODP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Nullable_1<::FEFLBADFFDI> IBEBKLKHFEP(::System::Int32 NGPKCPFNILA)
	{
		return ((::System::Nullable_1<::FEFLBADFFDI>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DPOMHHMBODP_IBEBKLKHFEP_OFFSET))(this, NGPKCPFNILA);
	}

	/*
	static ::DPOMHHMBODP JLNIMLHKMBC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DPOMHHMBODP CCPFNEJPEPE)
	{
		return ((::DPOMHHMBODP(*)(::FlatBuffers::ByteBuffer*, ::DPOMHHMBODP))((::PBYTE)hIl2Cpp + DPOMHHMBODP_JLNIMLHKMBC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ONJDGCGDHKE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CFABBEAOJEH_DFMBBJLIFPL_1_OFFSET UNITYSDK_OFFSET(0x19338570)
#define CFABBEAOJEH_DFMBBJLIFPL_OFFSET UNITYSDK_OFFSET(0x19338500)
#define CFABBEAOJEH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CFABBEAOJEH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CFABBEAOJEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E5D0)
#define CFABBEAOJEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CFABBEAOJEH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86E5C0)
#define CFABBEAOJEH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E610)
#define CFABBEAOJEH___INIT_OFFSET UNITYSDK_OFFSET(0x86E5A0)

inline static constexpr unsigned int CFABBEAOJEH_TypeDefinitionIndex = 10617;

struct alignas(8) CFABBEAOJEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFABBEAOJEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFABBEAOJEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CFABBEAOJEH DFMBBJLIFPL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFABBEAOJEH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFABBEAOJEH_DFMBBJLIFPL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ONJDGCGDHKE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONJDGCGDHKE&, ::System::Int32&))((::PBYTE)hIl2Cpp + CFABBEAOJEH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::CFABBEAOJEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CFABBEAOJEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CFABBEAOJEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ONJDGCGDHKE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ONJDGCGDHKE&))((::PBYTE)hIl2Cpp + CFABBEAOJEH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFABBEAOJEH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CFABBEAOJEH DFMBBJLIFPL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CFABBEAOJEH CCPFNEJPEPE)
	{
		return ((::CFABBEAOJEH(*)(::FlatBuffers::ByteBuffer*, ::CFABBEAOJEH))((::PBYTE)hIl2Cpp + CFABBEAOJEH_DFMBBJLIFPL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFABBEAOJEH_ELHEGLOJKPK_OFFSET))(this);
	}
};

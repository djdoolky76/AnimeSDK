#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JKDGOIFHHIK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IDCAKKIJCAG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IDCAKKIJCAG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IDCAKKIJCAG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x817DB0)
#define IDCAKKIJCAG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDCAKKIJCAG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x817DA0)
#define IDCAKKIJCAG_PONAFPFNFAD_1_OFFSET UNITYSDK_OFFSET(0x16E0B7A0)
#define IDCAKKIJCAG_PONAFPFNFAD_OFFSET UNITYSDK_OFFSET(0x16E0B6A0)
#define IDCAKKIJCAG___INIT_OFFSET UNITYSDK_OFFSET(0x817D80)

inline static constexpr unsigned int IDCAKKIJCAG_TypeDefinitionIndex = 11767;

struct alignas(8) IDCAKKIJCAG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCAKKIJCAG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDCAKKIJCAG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IDCAKKIJCAG PONAFPFNFAD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IDCAKKIJCAG CCPFNEJPEPE)
	{
		return ((::IDCAKKIJCAG(*)(::FlatBuffers::ByteBuffer*, ::IDCAKKIJCAG))((::PBYTE)hIl2Cpp + IDCAKKIJCAG_PONAFPFNFAD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCAKKIJCAG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IDCAKKIJCAG PONAFPFNFAD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDCAKKIJCAG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDCAKKIJCAG_PONAFPFNFAD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JKDGOIFHHIK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JKDGOIFHHIK&))((::PBYTE)hIl2Cpp + IDCAKKIJCAG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDCAKKIJCAG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::IDCAKKIJCAG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDCAKKIJCAG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDCAKKIJCAG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JDMOLDMAALP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CCHPDGMOINH_EIFLFBHHAEP_1_OFFSET UNITYSDK_OFFSET(0x19335EE0)
#define CCHPDGMOINH_EIFLFBHHAEP_OFFSET UNITYSDK_OFFSET(0x19335E40)
#define CCHPDGMOINH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CCHPDGMOINH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CCHPDGMOINH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86E340)
#define CCHPDGMOINH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CCHPDGMOINH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86E330)
#define CCHPDGMOINH___INIT_OFFSET UNITYSDK_OFFSET(0x86E310)

inline static constexpr unsigned int CCHPDGMOINH_TypeDefinitionIndex = 13715;

struct alignas(8) CCHPDGMOINH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHPDGMOINH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCHPDGMOINH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHPDGMOINH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JDMOLDMAALP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JDMOLDMAALP&))((::PBYTE)hIl2Cpp + CCHPDGMOINH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CCHPDGMOINH EIFLFBHHAEP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CCHPDGMOINH CCPFNEJPEPE)
	{
		return ((::CCHPDGMOINH(*)(::FlatBuffers::ByteBuffer*, ::CCHPDGMOINH))((::PBYTE)hIl2Cpp + CCHPDGMOINH_EIFLFBHHAEP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CCHPDGMOINH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCHPDGMOINH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCHPDGMOINH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCHPDGMOINH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CCHPDGMOINH EIFLFBHHAEP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCHPDGMOINH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCHPDGMOINH_EIFLFBHHAEP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

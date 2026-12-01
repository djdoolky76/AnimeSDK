#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JLEENHBILMK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBABMGNDCJP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IBABMGNDCJP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IBABMGNDCJP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892790)
#define IBABMGNDCJP_FNMLAJNPIAN_1_OFFSET UNITYSDK_OFFSET(0x1CB92C80)
#define IBABMGNDCJP_FNMLAJNPIAN_OFFSET UNITYSDK_OFFSET(0x1CB92C10)
#define IBABMGNDCJP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IBABMGNDCJP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892780)
#define IBABMGNDCJP___INIT_OFFSET UNITYSDK_OFFSET(0x892760)

inline static constexpr unsigned int IBABMGNDCJP_TypeDefinitionIndex = 13305;

struct alignas(8) IBABMGNDCJP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBABMGNDCJP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBABMGNDCJP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IBABMGNDCJP FNMLAJNPIAN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBABMGNDCJP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBABMGNDCJP_FNMLAJNPIAN_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JLEENHBILMK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JLEENHBILMK&))((::PBYTE)hIl2Cpp + IBABMGNDCJP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IBABMGNDCJP FNMLAJNPIAN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IBABMGNDCJP CCPFNEJPEPE)
	{
		return ((::IBABMGNDCJP(*)(::FlatBuffers::ByteBuffer*, ::IBABMGNDCJP))((::PBYTE)hIl2Cpp + IBABMGNDCJP_FNMLAJNPIAN_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBABMGNDCJP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBABMGNDCJP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IBABMGNDCJP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IBABMGNDCJP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IBABMGNDCJP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

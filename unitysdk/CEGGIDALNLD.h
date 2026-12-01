#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KEFMPACDLKI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CEGGIDALNLD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CEGGIDALNLD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CEGGIDALNLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x863680)
#define CEGGIDALNLD_FNFHBIMOGKN_1_OFFSET UNITYSDK_OFFSET(0x19025970)
#define CEGGIDALNLD_FNFHBIMOGKN_OFFSET UNITYSDK_OFFSET(0x19025830)
#define CEGGIDALNLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CEGGIDALNLD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x863670)
#define CEGGIDALNLD___INIT_OFFSET UNITYSDK_OFFSET(0x863650)

inline static constexpr unsigned int CEGGIDALNLD_TypeDefinitionIndex = 15451;

struct alignas(8) CEGGIDALNLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGGIDALNLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEGGIDALNLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGGIDALNLD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CEGGIDALNLD FNFHBIMOGKN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CEGGIDALNLD CCPFNEJPEPE)
	{
		return ((::CEGGIDALNLD(*)(::FlatBuffers::ByteBuffer*, ::CEGGIDALNLD))((::PBYTE)hIl2Cpp + CEGGIDALNLD_FNFHBIMOGKN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CEGGIDALNLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEGGIDALNLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEGGIDALNLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KEFMPACDLKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KEFMPACDLKI&))((::PBYTE)hIl2Cpp + CEGGIDALNLD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEGGIDALNLD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CEGGIDALNLD FNFHBIMOGKN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEGGIDALNLD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEGGIDALNLD_FNFHBIMOGKN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

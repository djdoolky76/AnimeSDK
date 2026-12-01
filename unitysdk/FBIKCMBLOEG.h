#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GKBBIMGLONI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FBIKCMBLOEG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FBIKCMBLOEG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FBIKCMBLOEG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x816ED0)
#define FBIKCMBLOEG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBIKCMBLOEG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x816EC0)
#define FBIKCMBLOEG_NKMFEJMGHDI_1_OFFSET UNITYSDK_OFFSET(0x16DE3E20)
#define FBIKCMBLOEG_NKMFEJMGHDI_OFFSET UNITYSDK_OFFSET(0x16DE3DB0)
#define FBIKCMBLOEG___INIT_OFFSET UNITYSDK_OFFSET(0x816EA0)

inline static constexpr unsigned int FBIKCMBLOEG_TypeDefinitionIndex = 14361;

struct alignas(8) FBIKCMBLOEG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBIKCMBLOEG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBIKCMBLOEG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBIKCMBLOEG_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::FBIKCMBLOEG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBIKCMBLOEG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBIKCMBLOEG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FBIKCMBLOEG NKMFEJMGHDI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBIKCMBLOEG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBIKCMBLOEG_NKMFEJMGHDI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GKBBIMGLONI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKBBIMGLONI&))((::PBYTE)hIl2Cpp + FBIKCMBLOEG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBIKCMBLOEG_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FBIKCMBLOEG NKMFEJMGHDI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FBIKCMBLOEG CCPFNEJPEPE)
	{
		return ((::FBIKCMBLOEG(*)(::FlatBuffers::ByteBuffer*, ::FBIKCMBLOEG))((::PBYTE)hIl2Cpp + FBIKCMBLOEG_NKMFEJMGHDI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

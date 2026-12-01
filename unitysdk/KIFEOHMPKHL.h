#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IHCLBMKEPOK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KIFEOHMPKHL_BFEHCLHGDMP_1_OFFSET UNITYSDK_OFFSET(0x18C2DD50)
#define KIFEOHMPKHL_BFEHCLHGDMP_OFFSET UNITYSDK_OFFSET(0x18C2DC90)
#define KIFEOHMPKHL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KIFEOHMPKHL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KIFEOHMPKHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857130)
#define KIFEOHMPKHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KIFEOHMPKHL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857170)
#define KIFEOHMPKHL___INIT_OFFSET UNITYSDK_OFFSET(0x857110)

inline static constexpr unsigned int KIFEOHMPKHL_TypeDefinitionIndex = 12817;

struct alignas(8) KIFEOHMPKHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFEOHMPKHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIFEOHMPKHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IHCLBMKEPOK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IHCLBMKEPOK&))((::PBYTE)hIl2Cpp + KIFEOHMPKHL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KIFEOHMPKHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIFEOHMPKHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIFEOHMPKHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KIFEOHMPKHL BFEHCLHGDMP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KIFEOHMPKHL CCPFNEJPEPE)
	{
		return ((::KIFEOHMPKHL(*)(::FlatBuffers::ByteBuffer*, ::KIFEOHMPKHL))((::PBYTE)hIl2Cpp + KIFEOHMPKHL_BFEHCLHGDMP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFEOHMPKHL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KIFEOHMPKHL BFEHCLHGDMP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KIFEOHMPKHL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIFEOHMPKHL_BFEHCLHGDMP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KIFEOHMPKHL_IGEMJOIFLJN_OFFSET))(this);
	}
};

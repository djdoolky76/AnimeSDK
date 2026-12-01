#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEGJJKHLLIF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LECGPAKGHOD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LECGPAKGHOD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LECGPAKGHOD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x822AC0)
#define LECGPAKGHOD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LECGPAKGHOD_IGCBNGEJKIP_1_OFFSET UNITYSDK_OFFSET(0x17456E80)
#define LECGPAKGHOD_IGCBNGEJKIP_OFFSET UNITYSDK_OFFSET(0x17456DE0)
#define LECGPAKGHOD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x822AB0)
#define LECGPAKGHOD___INIT_OFFSET UNITYSDK_OFFSET(0x822A90)

inline static constexpr unsigned int LECGPAKGHOD_TypeDefinitionIndex = 16331;

struct alignas(8) LECGPAKGHOD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LECGPAKGHOD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LECGPAKGHOD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LECGPAKGHOD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LECGPAKGHOD IGCBNGEJKIP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LECGPAKGHOD CCPFNEJPEPE)
	{
		return ((::LECGPAKGHOD(*)(::FlatBuffers::ByteBuffer*, ::LECGPAKGHOD))((::PBYTE)hIl2Cpp + LECGPAKGHOD_IGCBNGEJKIP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::LECGPAKGHOD IGCBNGEJKIP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LECGPAKGHOD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LECGPAKGHOD_IGCBNGEJKIP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LECGPAKGHOD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::LECGPAKGHOD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LECGPAKGHOD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LECGPAKGHOD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EEGJJKHLLIF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EEGJJKHLLIF&))((::PBYTE)hIl2Cpp + LECGPAKGHOD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HPHBJNLFOPL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HPHBJNLFOPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x828F60)
#define HPHBJNLFOPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HPHBJNLFOPL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x828F50)
#define HPHBJNLFOPL_PAMCCIBHKJD_1_OFFSET UNITYSDK_OFFSET(0x176F9040)
#define HPHBJNLFOPL_PAMCCIBHKJD_OFFSET UNITYSDK_OFFSET(0x176F8FD0)
#define HPHBJNLFOPL___INIT_OFFSET UNITYSDK_OFFSET(0x828F30)

inline static constexpr unsigned int HPHBJNLFOPL_TypeDefinitionIndex = 16157;

struct alignas(8) HPHBJNLFOPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPHBJNLFOPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPHBJNLFOPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPHBJNLFOPL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HPHBJNLFOPL PAMCCIBHKJD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPHBJNLFOPL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPHBJNLFOPL_PAMCCIBHKJD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPHBJNLFOPL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HPHBJNLFOPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HPHBJNLFOPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HPHBJNLFOPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HPHBJNLFOPL PAMCCIBHKJD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HPHBJNLFOPL CCPFNEJPEPE)
	{
		return ((::HPHBJNLFOPL(*)(::FlatBuffers::ByteBuffer*, ::HPHBJNLFOPL))((::PBYTE)hIl2Cpp + HPHBJNLFOPL_PAMCCIBHKJD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

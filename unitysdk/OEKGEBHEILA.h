#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LJJOCGBNMAG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OEKGEBHEILA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OEKGEBHEILA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OEKGEBHEILA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844170)
#define OEKGEBHEILA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OEKGEBHEILA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x844150)
#define OEKGEBHEILA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844160)
#define OEKGEBHEILA_IIFIEADGBBD_1_OFFSET UNITYSDK_OFFSET(0x18091060)
#define OEKGEBHEILA_IIFIEADGBBD_OFFSET UNITYSDK_OFFSET(0x18090FF0)
#define OEKGEBHEILA___INIT_OFFSET UNITYSDK_OFFSET(0x844130)

inline static constexpr unsigned int OEKGEBHEILA_TypeDefinitionIndex = 14207;

struct alignas(8) OEKGEBHEILA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKGEBHEILA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEKGEBHEILA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKGEBHEILA_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LJJOCGBNMAG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LJJOCGBNMAG&, ::System::Int32&))((::PBYTE)hIl2Cpp + OEKGEBHEILA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEKGEBHEILA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OEKGEBHEILA IIFIEADGBBD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEKGEBHEILA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEKGEBHEILA_IIFIEADGBBD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LJJOCGBNMAG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LJJOCGBNMAG&))((::PBYTE)hIl2Cpp + OEKGEBHEILA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OEKGEBHEILA IIFIEADGBBD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OEKGEBHEILA CCPFNEJPEPE)
	{
		return ((::OEKGEBHEILA(*)(::FlatBuffers::ByteBuffer*, ::OEKGEBHEILA))((::PBYTE)hIl2Cpp + OEKGEBHEILA_IIFIEADGBBD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OEKGEBHEILA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OEKGEBHEILA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OEKGEBHEILA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

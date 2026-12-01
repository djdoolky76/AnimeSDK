#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MPOKICJCIFA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPKCPEKPDAD_CCAIBKDLNDA_1_OFFSET UNITYSDK_OFFSET(0x1892E980)
#define LPKCPEKPDAD_CCAIBKDLNDA_OFFSET UNITYSDK_OFFSET(0x1892E840)
#define LPKCPEKPDAD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LPKCPEKPDAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LPKCPEKPDAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8536A0)
#define LPKCPEKPDAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPKCPEKPDAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8536E0)
#define LPKCPEKPDAD___INIT_OFFSET UNITYSDK_OFFSET(0x853680)

inline static constexpr unsigned int LPKCPEKPDAD_TypeDefinitionIndex = 10619;

struct alignas(8) LPKCPEKPDAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKCPEKPDAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPKCPEKPDAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKCPEKPDAD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::LPKCPEKPDAD CCAIBKDLNDA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LPKCPEKPDAD CCPFNEJPEPE)
	{
		return ((::LPKCPEKPDAD(*)(::FlatBuffers::ByteBuffer*, ::LPKCPEKPDAD))((::PBYTE)hIl2Cpp + LPKCPEKPDAD_CCAIBKDLNDA_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MPOKICJCIFA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPOKICJCIFA&))((::PBYTE)hIl2Cpp + LPKCPEKPDAD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LPKCPEKPDAD CCAIBKDLNDA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPKCPEKPDAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPKCPEKPDAD_CCAIBKDLNDA_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LPKCPEKPDAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPKCPEKPDAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPKCPEKPDAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::UInt32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPKCPEKPDAD_IGEMJOIFLJN_OFFSET))(this);
	}
};

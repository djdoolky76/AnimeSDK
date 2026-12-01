#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HLOBCFBKMIE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OBBLPKHGOCP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OBBLPKHGOCP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OBBLPKHGOCP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89C730)
#define OBBLPKHGOCP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBBLPKHGOCP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89C770)
#define OBBLPKHGOCP_MMEPLLFBPFA_1_OFFSET UNITYSDK_OFFSET(0x1D549220)
#define OBBLPKHGOCP_MMEPLLFBPFA_OFFSET UNITYSDK_OFFSET(0x1D5491B0)
#define OBBLPKHGOCP___INIT_OFFSET UNITYSDK_OFFSET(0x89C710)

inline static constexpr unsigned int OBBLPKHGOCP_TypeDefinitionIndex = 9907;

struct alignas(8) OBBLPKHGOCP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBLPKHGOCP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBBLPKHGOCP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OBBLPKHGOCP MMEPLLFBPFA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBBLPKHGOCP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBBLPKHGOCP_MMEPLLFBPFA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::OBBLPKHGOCP MMEPLLFBPFA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OBBLPKHGOCP CCPFNEJPEPE)
	{
		return ((::OBBLPKHGOCP(*)(::FlatBuffers::ByteBuffer*, ::OBBLPKHGOCP))((::PBYTE)hIl2Cpp + OBBLPKHGOCP_MMEPLLFBPFA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::OBBLPKHGOCP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBBLPKHGOCP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBBLPKHGOCP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HLOBCFBKMIE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HLOBCFBKMIE&))((::PBYTE)hIl2Cpp + OBBLPKHGOCP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBLPKHGOCP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBLPKHGOCP_ELHEGLOJKPK_OFFSET))(this);
	}
};

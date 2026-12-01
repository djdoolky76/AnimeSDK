#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KNJCHJOJDLG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KPOPPJPJCKH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KPOPPJPJCKH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KPOPPJPJCKH_FFCOLDCGEDP_1_OFFSET UNITYSDK_OFFSET(0x158CEF40)
#define KPOPPJPJCKH_FFCOLDCGEDP_OFFSET UNITYSDK_OFFSET(0x158CEED0)
#define KPOPPJPJCKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7E3DF0)
#define KPOPPJPJCKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPOPPJPJCKH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7E3E30)
#define KPOPPJPJCKH___INIT_OFFSET UNITYSDK_OFFSET(0x7E3DD0)

inline static constexpr unsigned int KPOPPJPJCKH_TypeDefinitionIndex = 17754;

struct alignas(8) KPOPPJPJCKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPOPPJPJCKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPOPPJPJCKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KPOPPJPJCKH FFCOLDCGEDP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPOPPJPJCKH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPOPPJPJCKH_FFCOLDCGEDP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPOPPJPJCKH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KPOPPJPJCKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPOPPJPJCKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPOPPJPJCKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPOPPJPJCKH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KPOPPJPJCKH FFCOLDCGEDP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KPOPPJPJCKH CCPFNEJPEPE)
	{
		return ((::KPOPPJPJCKH(*)(::FlatBuffers::ByteBuffer*, ::KPOPPJPJCKH))((::PBYTE)hIl2Cpp + KPOPPJPJCKH_FFCOLDCGEDP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KNJCHJOJDLG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KNJCHJOJDLG&))((::PBYTE)hIl2Cpp + KPOPPJPJCKH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

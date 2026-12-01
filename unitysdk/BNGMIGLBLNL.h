#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HBAGNKOPJCH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BNGMIGLBLNL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BNGMIGLBLNL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BNGMIGLBLNL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830D50)
#define BNGMIGLBLNL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BNGMIGLBLNL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x830D40)
#define BNGMIGLBLNL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830D30)
#define BNGMIGLBLNL_KKDODOBCHGL_1_OFFSET UNITYSDK_OFFSET(0x1796D7C0)
#define BNGMIGLBLNL_KKDODOBCHGL_OFFSET UNITYSDK_OFFSET(0x1796D750)
#define BNGMIGLBLNL___INIT_OFFSET UNITYSDK_OFFSET(0x830D10)

inline static constexpr unsigned int BNGMIGLBLNL_TypeDefinitionIndex = 10406;

struct alignas(8) BNGMIGLBLNL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGMIGLBLNL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNGMIGLBLNL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HBAGNKOPJCH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HBAGNKOPJCH&))((::PBYTE)hIl2Cpp + BNGMIGLBLNL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGMIGLBLNL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HBAGNKOPJCH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HBAGNKOPJCH&, ::System::Int32&))((::PBYTE)hIl2Cpp + BNGMIGLBLNL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BNGMIGLBLNL KKDODOBCHGL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNGMIGLBLNL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNGMIGLBLNL_KKDODOBCHGL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::BNGMIGLBLNL KKDODOBCHGL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BNGMIGLBLNL CCPFNEJPEPE)
	{
		return ((::BNGMIGLBLNL(*)(::FlatBuffers::ByteBuffer*, ::BNGMIGLBLNL))((::PBYTE)hIl2Cpp + BNGMIGLBLNL_KKDODOBCHGL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::BNGMIGLBLNL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNGMIGLBLNL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNGMIGLBLNL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGMIGLBLNL_ELHEGLOJKPK_OFFSET))(this);
	}
};

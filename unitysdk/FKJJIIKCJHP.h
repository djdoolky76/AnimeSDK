#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IDJPPIBAEPE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FKJJIIKCJHP_BKOJGPNOLHG_1_OFFSET UNITYSDK_OFFSET(0x19046030)
#define FKJJIIKCJHP_BKOJGPNOLHG_OFFSET UNITYSDK_OFFSET(0x19045FC0)
#define FKJJIIKCJHP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FKJJIIKCJHP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FKJJIIKCJHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x864320)
#define FKJJIIKCJHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FKJJIIKCJHP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x864370)
#define FKJJIIKCJHP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x864360)
#define FKJJIIKCJHP___INIT_OFFSET UNITYSDK_OFFSET(0x864300)

inline static constexpr unsigned int FKJJIIKCJHP_TypeDefinitionIndex = 13892;

struct alignas(8) FKJJIIKCJHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJJIIKCJHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKJJIIKCJHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FKJJIIKCJHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKJJIIKCJHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKJJIIKCJHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJJIIKCJHP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IDJPPIBAEPE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDJPPIBAEPE&))((::PBYTE)hIl2Cpp + FKJJIIKCJHP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FKJJIIKCJHP BKOJGPNOLHG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FKJJIIKCJHP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FKJJIIKCJHP_BKOJGPNOLHG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKJJIIKCJHP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FKJJIIKCJHP BKOJGPNOLHG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FKJJIIKCJHP CCPFNEJPEPE)
	{
		return ((::FKJJIIKCJHP(*)(::FlatBuffers::ByteBuffer*, ::FKJJIIKCJHP))((::PBYTE)hIl2Cpp + FKJJIIKCJHP_BKOJGPNOLHG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IDJPPIBAEPE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IDJPPIBAEPE&, ::System::Int32&))((::PBYTE)hIl2Cpp + FKJJIIKCJHP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

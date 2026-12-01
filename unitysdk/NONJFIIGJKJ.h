#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LBKCOFCAPNC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NONJFIIGJKJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NONJFIIGJKJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NONJFIIGJKJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92C2F0)
#define NONJFIIGJKJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NONJFIIGJKJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92C2E0)
#define NONJFIIGJKJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92C2D0)
#define NONJFIIGJKJ_IGMAEMNONCB_1_OFFSET UNITYSDK_OFFSET(0x1E78D1C0)
#define NONJFIIGJKJ_IGMAEMNONCB_OFFSET UNITYSDK_OFFSET(0x1E78D150)
#define NONJFIIGJKJ___INIT_OFFSET UNITYSDK_OFFSET(0x92C2B0)

inline static constexpr unsigned int NONJFIIGJKJ_TypeDefinitionIndex = 12256;

struct alignas(8) NONJFIIGJKJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONJFIIGJKJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NONJFIIGJKJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LBKCOFCAPNC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LBKCOFCAPNC&))((::PBYTE)hIl2Cpp + NONJFIIGJKJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NONJFIIGJKJ IGMAEMNONCB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NONJFIIGJKJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NONJFIIGJKJ_IGMAEMNONCB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::NONJFIIGJKJ IGMAEMNONCB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NONJFIIGJKJ CCPFNEJPEPE)
	{
		return ((::NONJFIIGJKJ(*)(::FlatBuffers::ByteBuffer*, ::NONJFIIGJKJ))((::PBYTE)hIl2Cpp + NONJFIIGJKJ_IGMAEMNONCB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONJFIIGJKJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LBKCOFCAPNC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LBKCOFCAPNC&, ::System::Int32&))((::PBYTE)hIl2Cpp + NONJFIIGJKJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::NONJFIIGJKJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NONJFIIGJKJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NONJFIIGJKJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NONJFIIGJKJ_ELHEGLOJKPK_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/APFGFCBAECC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFOEONLKPPC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NFOEONLKPPC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NFOEONLKPPC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843DF0)
#define NFOEONLKPPC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NFOEONLKPPC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x843DD0)
#define NFOEONLKPPC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843DE0)
#define NFOEONLKPPC_KDOCIOMCKEB_1_OFFSET UNITYSDK_OFFSET(0x18089640)
#define NFOEONLKPPC_KDOCIOMCKEB_OFFSET UNITYSDK_OFFSET(0x180895A0)
#define NFOEONLKPPC___INIT_OFFSET UNITYSDK_OFFSET(0x843DB0)

inline static constexpr unsigned int NFOEONLKPPC_TypeDefinitionIndex = 10733;

struct alignas(8) NFOEONLKPPC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOEONLKPPC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFOEONLKPPC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::APFGFCBAECC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::APFGFCBAECC&))((::PBYTE)hIl2Cpp + NFOEONLKPPC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOEONLKPPC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::APFGFCBAECC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::APFGFCBAECC&, ::System::Int32&))((::PBYTE)hIl2Cpp + NFOEONLKPPC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFOEONLKPPC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NFOEONLKPPC KDOCIOMCKEB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NFOEONLKPPC CCPFNEJPEPE)
	{
		return ((::NFOEONLKPPC(*)(::FlatBuffers::ByteBuffer*, ::NFOEONLKPPC))((::PBYTE)hIl2Cpp + NFOEONLKPPC_KDOCIOMCKEB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NFOEONLKPPC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFOEONLKPPC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFOEONLKPPC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NFOEONLKPPC KDOCIOMCKEB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NFOEONLKPPC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NFOEONLKPPC_KDOCIOMCKEB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

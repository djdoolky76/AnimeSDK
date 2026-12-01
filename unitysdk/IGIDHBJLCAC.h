#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PDAJNAOCBAG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IGIDHBJLCAC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IGIDHBJLCAC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IGIDHBJLCAC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892B70)
#define IGIDHBJLCAC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IGIDHBJLCAC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x892B50)
#define IGIDHBJLCAC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892B60)
#define IGIDHBJLCAC_PKKNJJHLOBC_1_OFFSET UNITYSDK_OFFSET(0x1CB98A90)
#define IGIDHBJLCAC_PKKNJJHLOBC_OFFSET UNITYSDK_OFFSET(0x1CB987F0)
#define IGIDHBJLCAC___INIT_OFFSET UNITYSDK_OFFSET(0x892B30)

inline static constexpr unsigned int IGIDHBJLCAC_TypeDefinitionIndex = 16481;

struct alignas(8) IGIDHBJLCAC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIDHBJLCAC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGIDHBJLCAC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IGIDHBJLCAC PKKNJJHLOBC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IGIDHBJLCAC CCPFNEJPEPE)
	{
		return ((::IGIDHBJLCAC(*)(::FlatBuffers::ByteBuffer*, ::IGIDHBJLCAC))((::PBYTE)hIl2Cpp + IGIDHBJLCAC_PKKNJJHLOBC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PDAJNAOCBAG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDAJNAOCBAG&))((::PBYTE)hIl2Cpp + IGIDHBJLCAC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PDAJNAOCBAG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PDAJNAOCBAG&, ::System::Int32&))((::PBYTE)hIl2Cpp + IGIDHBJLCAC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IGIDHBJLCAC PKKNJJHLOBC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGIDHBJLCAC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGIDHBJLCAC_PKKNJJHLOBC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIDHBJLCAC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGIDHBJLCAC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IGIDHBJLCAC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGIDHBJLCAC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGIDHBJLCAC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

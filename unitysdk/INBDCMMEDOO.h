#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LAONKOJMLJF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define INBDCMMEDOO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define INBDCMMEDOO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define INBDCMMEDOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A180)
#define INBDCMMEDOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define INBDCMMEDOO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80A170)
#define INBDCMMEDOO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A1C0)
#define INBDCMMEDOO_MLCADBCLFAB_1_OFFSET UNITYSDK_OFFSET(0x16951E10)
#define INBDCMMEDOO_MLCADBCLFAB_OFFSET UNITYSDK_OFFSET(0x16951D10)
#define INBDCMMEDOO___INIT_OFFSET UNITYSDK_OFFSET(0x80A150)

inline static constexpr unsigned int INBDCMMEDOO_TypeDefinitionIndex = 13599;

struct alignas(8) INBDCMMEDOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + INBDCMMEDOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + INBDCMMEDOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::INBDCMMEDOO MLCADBCLFAB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::INBDCMMEDOO CCPFNEJPEPE)
	{
		return ((::INBDCMMEDOO(*)(::FlatBuffers::ByteBuffer*, ::INBDCMMEDOO))((::PBYTE)hIl2Cpp + INBDCMMEDOO_MLCADBCLFAB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + INBDCMMEDOO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::INBDCMMEDOO MLCADBCLFAB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::INBDCMMEDOO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + INBDCMMEDOO_MLCADBCLFAB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LAONKOJMLJF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LAONKOJMLJF&, ::System::Int32&))((::PBYTE)hIl2Cpp + INBDCMMEDOO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LAONKOJMLJF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LAONKOJMLJF&))((::PBYTE)hIl2Cpp + INBDCMMEDOO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::INBDCMMEDOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::INBDCMMEDOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + INBDCMMEDOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + INBDCMMEDOO_IGEMJOIFLJN_OFFSET))(this);
	}
};

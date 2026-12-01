#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EDFDBCGHNDJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIJDKNPFGLE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MIJDKNPFGLE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MIJDKNPFGLE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B80E0)
#define MIJDKNPFGLE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MIJDKNPFGLE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B80D0)
#define MIJDKNPFGLE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B80C0)
#define MIJDKNPFGLE_OIKOGLNJHKG_1_OFFSET UNITYSDK_OFFSET(0x1497EC60)
#define MIJDKNPFGLE_OIKOGLNJHKG_OFFSET UNITYSDK_OFFSET(0x1497EBC0)
#define MIJDKNPFGLE___INIT_OFFSET UNITYSDK_OFFSET(0x7B80A0)

inline static constexpr unsigned int MIJDKNPFGLE_TypeDefinitionIndex = 9249;

struct alignas(8) MIJDKNPFGLE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJDKNPFGLE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIJDKNPFGLE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EDFDBCGHNDJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EDFDBCGHNDJ&))((::PBYTE)hIl2Cpp + MIJDKNPFGLE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJDKNPFGLE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::MIJDKNPFGLE OIKOGLNJHKG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MIJDKNPFGLE CCPFNEJPEPE)
	{
		return ((::MIJDKNPFGLE(*)(::FlatBuffers::ByteBuffer*, ::MIJDKNPFGLE))((::PBYTE)hIl2Cpp + MIJDKNPFGLE_OIKOGLNJHKG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::MIJDKNPFGLE OIKOGLNJHKG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIJDKNPFGLE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIJDKNPFGLE_OIKOGLNJHKG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EDFDBCGHNDJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EDFDBCGHNDJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIJDKNPFGLE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIJDKNPFGLE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::MIJDKNPFGLE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MIJDKNPFGLE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MIJDKNPFGLE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

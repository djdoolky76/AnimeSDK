#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DHFEKLBCPHO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALKNFGDHJLD_COHNBKDKMED_1_OFFSET UNITYSDK_OFFSET(0x1688C680)
#define ALKNFGDHJLD_COHNBKDKMED_OFFSET UNITYSDK_OFFSET(0x1688C610)
#define ALKNFGDHJLD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ALKNFGDHJLD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ALKNFGDHJLD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x805EB0)
#define ALKNFGDHJLD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ALKNFGDHJLD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x805EF0)
#define ALKNFGDHJLD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x805EA0)
#define ALKNFGDHJLD___INIT_OFFSET UNITYSDK_OFFSET(0x805E80)

inline static constexpr unsigned int ALKNFGDHJLD_TypeDefinitionIndex = 13253;

struct alignas(8) ALKNFGDHJLD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKNFGDHJLD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALKNFGDHJLD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ALKNFGDHJLD COHNBKDKMED(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALKNFGDHJLD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALKNFGDHJLD_COHNBKDKMED_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKNFGDHJLD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::ALKNFGDHJLD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ALKNFGDHJLD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ALKNFGDHJLD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKNFGDHJLD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DHFEKLBCPHO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHFEKLBCPHO&))((::PBYTE)hIl2Cpp + ALKNFGDHJLD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ALKNFGDHJLD COHNBKDKMED_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ALKNFGDHJLD CCPFNEJPEPE)
	{
		return ((::ALKNFGDHJLD(*)(::FlatBuffers::ByteBuffer*, ::ALKNFGDHJLD))((::PBYTE)hIl2Cpp + ALKNFGDHJLD_COHNBKDKMED_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DHFEKLBCPHO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DHFEKLBCPHO&, ::System::Int32&))((::PBYTE)hIl2Cpp + ALKNFGDHJLD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ICEDGBBCOFO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EMNACIMPIHA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EMNACIMPIHA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EMNACIMPIHA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80FD60)
#define EMNACIMPIHA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EMNACIMPIHA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80FD40)
#define EMNACIMPIHA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80FD50)
#define EMNACIMPIHA_IPOCCCNKINC_1_OFFSET UNITYSDK_OFFSET(0x16B4B380)
#define EMNACIMPIHA_IPOCCCNKINC_OFFSET UNITYSDK_OFFSET(0x16B4B2E0)
#define EMNACIMPIHA___INIT_OFFSET UNITYSDK_OFFSET(0x80FD20)

inline static constexpr unsigned int EMNACIMPIHA_TypeDefinitionIndex = 9258;

struct alignas(8) EMNACIMPIHA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNACIMPIHA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMNACIMPIHA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ICEDGBBCOFO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ICEDGBBCOFO&, ::System::Int32&))((::PBYTE)hIl2Cpp + EMNACIMPIHA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNACIMPIHA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EMNACIMPIHA IPOCCCNKINC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EMNACIMPIHA CCPFNEJPEPE)
	{
		return ((::EMNACIMPIHA(*)(::FlatBuffers::ByteBuffer*, ::EMNACIMPIHA))((::PBYTE)hIl2Cpp + EMNACIMPIHA_IPOCCCNKINC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNACIMPIHA_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::EMNACIMPIHA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMNACIMPIHA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMNACIMPIHA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ICEDGBBCOFO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ICEDGBBCOFO&))((::PBYTE)hIl2Cpp + EMNACIMPIHA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::EMNACIMPIHA IPOCCCNKINC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMNACIMPIHA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMNACIMPIHA_IPOCCCNKINC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

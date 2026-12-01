#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MKHNCFHLFOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKFGDNPDEKI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DKFGDNPDEKI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DKFGDNPDEKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D2A80)
#define DKFGDNPDEKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKFGDNPDEKI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D2A70)
#define DKFGDNPDEKI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D2A60)
#define DKFGDNPDEKI_PKCBLLDLLPN_1_OFFSET UNITYSDK_OFFSET(0x15297B20)
#define DKFGDNPDEKI_PKCBLLDLLPN_OFFSET UNITYSDK_OFFSET(0x15297A80)
#define DKFGDNPDEKI___INIT_OFFSET UNITYSDK_OFFSET(0x7D2A40)

inline static constexpr unsigned int DKFGDNPDEKI_TypeDefinitionIndex = 16162;

struct alignas(8) DKFGDNPDEKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKFGDNPDEKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKFGDNPDEKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MKHNCFHLFOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKHNCFHLFOH&))((::PBYTE)hIl2Cpp + DKFGDNPDEKI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKFGDNPDEKI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKFGDNPDEKI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MKHNCFHLFOH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKHNCFHLFOH&, ::System::Int32&))((::PBYTE)hIl2Cpp + DKFGDNPDEKI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DKFGDNPDEKI PKCBLLDLLPN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DKFGDNPDEKI CCPFNEJPEPE)
	{
		return ((::DKFGDNPDEKI(*)(::FlatBuffers::ByteBuffer*, ::DKFGDNPDEKI))((::PBYTE)hIl2Cpp + DKFGDNPDEKI_PKCBLLDLLPN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DKFGDNPDEKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKFGDNPDEKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKFGDNPDEKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DKFGDNPDEKI PKCBLLDLLPN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKFGDNPDEKI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKFGDNPDEKI_PKCBLLDLLPN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

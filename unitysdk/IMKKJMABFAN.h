#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LFBHFFBAIOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IMKKJMABFAN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IMKKJMABFAN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IMKKJMABFAN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A8920)
#define IMKKJMABFAN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IMKKJMABFAN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7A8960)
#define IMKKJMABFAN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A8910)
#define IMKKJMABFAN_LLAKLGJLLGC_1_OFFSET UNITYSDK_OFFSET(0x1455B450)
#define IMKKJMABFAN_LLAKLGJLLGC_OFFSET UNITYSDK_OFFSET(0x1455B3E0)
#define IMKKJMABFAN___INIT_OFFSET UNITYSDK_OFFSET(0x7A88F0)

inline static constexpr unsigned int IMKKJMABFAN_TypeDefinitionIndex = 15148;

struct alignas(8) IMKKJMABFAN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMKKJMABFAN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMKKJMABFAN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMKKJMABFAN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::IMKKJMABFAN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMKKJMABFAN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMKKJMABFAN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LFBHFFBAIOH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFBHFFBAIOH&, ::System::Int32&))((::PBYTE)hIl2Cpp + IMKKJMABFAN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMKKJMABFAN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IMKKJMABFAN LLAKLGJLLGC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IMKKJMABFAN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IMKKJMABFAN_LLAKLGJLLGC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LFBHFFBAIOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LFBHFFBAIOH&))((::PBYTE)hIl2Cpp + IMKKJMABFAN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IMKKJMABFAN LLAKLGJLLGC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IMKKJMABFAN CCPFNEJPEPE)
	{
		return ((::IMKKJMABFAN(*)(::FlatBuffers::ByteBuffer*, ::IMKKJMABFAN))((::PBYTE)hIl2Cpp + IMKKJMABFAN_LLAKLGJLLGC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EBBGOJNBHAD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CLMNEIHLHMD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CLMNEIHLHMD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CLMNEIHLHMD_FHIJLKBDGEM_1_OFFSET UNITYSDK_OFFSET(0x1534F6C0)
#define CLMNEIHLHMD_FHIJLKBDGEM_OFFSET UNITYSDK_OFFSET(0x1534F620)
#define CLMNEIHLHMD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6DA0)
#define CLMNEIHLHMD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLMNEIHLHMD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D6DF0)
#define CLMNEIHLHMD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6DE0)
#define CLMNEIHLHMD___INIT_OFFSET UNITYSDK_OFFSET(0x7D6D80)

inline static constexpr unsigned int CLMNEIHLHMD_TypeDefinitionIndex = 13371;

struct alignas(8) CLMNEIHLHMD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMNEIHLHMD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLMNEIHLHMD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CLMNEIHLHMD FHIJLKBDGEM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CLMNEIHLHMD CCPFNEJPEPE)
	{
		return ((::CLMNEIHLHMD(*)(::FlatBuffers::ByteBuffer*, ::CLMNEIHLHMD))((::PBYTE)hIl2Cpp + CLMNEIHLHMD_FHIJLKBDGEM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CLMNEIHLHMD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLMNEIHLHMD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLMNEIHLHMD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CLMNEIHLHMD FHIJLKBDGEM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLMNEIHLHMD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLMNEIHLHMD_FHIJLKBDGEM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMNEIHLHMD_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMNEIHLHMD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EBBGOJNBHAD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBBGOJNBHAD&, ::System::Int32&))((::PBYTE)hIl2Cpp + CLMNEIHLHMD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EBBGOJNBHAD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EBBGOJNBHAD&))((::PBYTE)hIl2Cpp + CLMNEIHLHMD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

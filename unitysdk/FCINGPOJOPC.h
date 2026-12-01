#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AABPBHPPAIB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FCINGPOJOPC_DHBHIPJFBLF_1_OFFSET UNITYSDK_OFFSET(0x174FA5E0)
#define FCINGPOJOPC_DHBHIPJFBLF_OFFSET UNITYSDK_OFFSET(0x174FA570)
#define FCINGPOJOPC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FCINGPOJOPC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FCINGPOJOPC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x826740)
#define FCINGPOJOPC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FCINGPOJOPC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x826730)
#define FCINGPOJOPC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x826780)
#define FCINGPOJOPC___INIT_OFFSET UNITYSDK_OFFSET(0x826710)

inline static constexpr unsigned int FCINGPOJOPC_TypeDefinitionIndex = 14809;

struct alignas(8) FCINGPOJOPC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCINGPOJOPC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCINGPOJOPC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AABPBHPPAIB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AABPBHPPAIB&, ::System::Int32&))((::PBYTE)hIl2Cpp + FCINGPOJOPC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::FCINGPOJOPC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCINGPOJOPC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCINGPOJOPC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AABPBHPPAIB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AABPBHPPAIB&))((::PBYTE)hIl2Cpp + FCINGPOJOPC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCINGPOJOPC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FCINGPOJOPC DHBHIPJFBLF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FCINGPOJOPC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FCINGPOJOPC_DHBHIPJFBLF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::FCINGPOJOPC DHBHIPJFBLF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FCINGPOJOPC CCPFNEJPEPE)
	{
		return ((::FCINGPOJOPC(*)(::FlatBuffers::ByteBuffer*, ::FCINGPOJOPC))((::PBYTE)hIl2Cpp + FCINGPOJOPC_DHBHIPJFBLF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCINGPOJOPC_ELHEGLOJKPK_OFFSET))(this);
	}
};

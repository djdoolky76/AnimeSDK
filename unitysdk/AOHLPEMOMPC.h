#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NLLPEKNNCFH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AOHLPEMOMPC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AOHLPEMOMPC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AOHLPEMOMPC_FHLLDFNKHEJ_1_OFFSET UNITYSDK_OFFSET(0x17959380)
#define AOHLPEMOMPC_FHLLDFNKHEJ_OFFSET UNITYSDK_OFFSET(0x17959310)
#define AOHLPEMOMPC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830770)
#define AOHLPEMOMPC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AOHLPEMOMPC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x830750)
#define AOHLPEMOMPC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830760)
#define AOHLPEMOMPC___INIT_OFFSET UNITYSDK_OFFSET(0x830730)

inline static constexpr unsigned int AOHLPEMOMPC_TypeDefinitionIndex = 12662;

struct alignas(8) AOHLPEMOMPC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHLPEMOMPC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOHLPEMOMPC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AOHLPEMOMPC FHLLDFNKHEJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOHLPEMOMPC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOHLPEMOMPC_FHLLDFNKHEJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NLLPEKNNCFH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NLLPEKNNCFH&, ::System::Int32&))((::PBYTE)hIl2Cpp + AOHLPEMOMPC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NLLPEKNNCFH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NLLPEKNNCFH&))((::PBYTE)hIl2Cpp + AOHLPEMOMPC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AOHLPEMOMPC FHLLDFNKHEJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AOHLPEMOMPC CCPFNEJPEPE)
	{
		return ((::AOHLPEMOMPC(*)(::FlatBuffers::ByteBuffer*, ::AOHLPEMOMPC))((::PBYTE)hIl2Cpp + AOHLPEMOMPC_FHLLDFNKHEJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHLPEMOMPC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOHLPEMOMPC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::AOHLPEMOMPC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AOHLPEMOMPC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AOHLPEMOMPC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

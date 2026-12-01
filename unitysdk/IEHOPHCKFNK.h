#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OCEAHADPBHA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IEHOPHCKFNK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IEHOPHCKFNK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IEHOPHCKFNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85CBB0)
#define IEHOPHCKFNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IEHOPHCKFNK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85CB90)
#define IEHOPHCKFNK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85CBA0)
#define IEHOPHCKFNK_KNPOABDPFHK_1_OFFSET UNITYSDK_OFFSET(0x18D44190)
#define IEHOPHCKFNK_KNPOABDPFHK_OFFSET UNITYSDK_OFFSET(0x18D44120)
#define IEHOPHCKFNK___INIT_OFFSET UNITYSDK_OFFSET(0x85CB70)

inline static constexpr unsigned int IEHOPHCKFNK_TypeDefinitionIndex = 16529;

struct alignas(8) IEHOPHCKFNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHOPHCKFNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEHOPHCKFNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IEHOPHCKFNK KNPOABDPFHK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEHOPHCKFNK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEHOPHCKFNK_KNPOABDPFHK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OCEAHADPBHA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OCEAHADPBHA&))((::PBYTE)hIl2Cpp + IEHOPHCKFNK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OCEAHADPBHA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OCEAHADPBHA&, ::System::Int32&))((::PBYTE)hIl2Cpp + IEHOPHCKFNK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IEHOPHCKFNK KNPOABDPFHK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IEHOPHCKFNK CCPFNEJPEPE)
	{
		return ((::IEHOPHCKFNK(*)(::FlatBuffers::ByteBuffer*, ::IEHOPHCKFNK))((::PBYTE)hIl2Cpp + IEHOPHCKFNK_KNPOABDPFHK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHOPHCKFNK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHOPHCKFNK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IEHOPHCKFNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IEHOPHCKFNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IEHOPHCKFNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

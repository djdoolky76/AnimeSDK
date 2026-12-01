#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PHEALFMCMAA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DJPAAKOMMHL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DJPAAKOMMHL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DJPAAKOMMHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x835E60)
#define DJPAAKOMMHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJPAAKOMMHL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x835EB0)
#define DJPAAKOMMHL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x835EA0)
#define DJPAAKOMMHL_LJDGFBCADKB_1_OFFSET UNITYSDK_OFFSET(0x17AF4340)
#define DJPAAKOMMHL_LJDGFBCADKB_OFFSET UNITYSDK_OFFSET(0x17AF4240)
#define DJPAAKOMMHL___INIT_OFFSET UNITYSDK_OFFSET(0x835E40)

inline static constexpr unsigned int DJPAAKOMMHL_TypeDefinitionIndex = 14143;

struct alignas(8) DJPAAKOMMHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPAAKOMMHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJPAAKOMMHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DJPAAKOMMHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJPAAKOMMHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJPAAKOMMHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPAAKOMMHL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPAAKOMMHL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DJPAAKOMMHL LJDGFBCADKB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DJPAAKOMMHL CCPFNEJPEPE)
	{
		return ((::DJPAAKOMMHL(*)(::FlatBuffers::ByteBuffer*, ::DJPAAKOMMHL))((::PBYTE)hIl2Cpp + DJPAAKOMMHL_LJDGFBCADKB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PHEALFMCMAA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PHEALFMCMAA&))((::PBYTE)hIl2Cpp + DJPAAKOMMHL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DJPAAKOMMHL LJDGFBCADKB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJPAAKOMMHL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJPAAKOMMHL_LJDGFBCADKB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PHEALFMCMAA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PHEALFMCMAA&, ::System::Int32&))((::PBYTE)hIl2Cpp + DJPAAKOMMHL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

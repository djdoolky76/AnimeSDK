#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DOKNENGBCKO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GNCGMDEOIEP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GNCGMDEOIEP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GNCGMDEOIEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define GNCGMDEOIEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNCGMDEOIEP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83FD20)
#define GNCGMDEOIEP_OLEPAEBINPK_1_OFFSET UNITYSDK_OFFSET(0x17FB1220)
#define GNCGMDEOIEP_OLEPAEBINPK_OFFSET UNITYSDK_OFFSET(0x17FB0F30)
#define GNCGMDEOIEP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GNCGMDEOIEP_TypeDefinitionIndex = 13237;

struct alignas(8) GNCGMDEOIEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCGMDEOIEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNCGMDEOIEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNCGMDEOIEP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GNCGMDEOIEP OLEPAEBINPK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GNCGMDEOIEP CCPFNEJPEPE)
	{
		return ((::GNCGMDEOIEP(*)(::FlatBuffers::ByteBuffer*, ::GNCGMDEOIEP))((::PBYTE)hIl2Cpp + GNCGMDEOIEP_OLEPAEBINPK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DOKNENGBCKO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DOKNENGBCKO&))((::PBYTE)hIl2Cpp + GNCGMDEOIEP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::DOKNENGBCKO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::DOKNENGBCKO&, ::System::Int32&))((::PBYTE)hIl2Cpp + GNCGMDEOIEP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::GNCGMDEOIEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNCGMDEOIEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNCGMDEOIEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GNCGMDEOIEP OLEPAEBINPK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNCGMDEOIEP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNCGMDEOIEP_OLEPAEBINPK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

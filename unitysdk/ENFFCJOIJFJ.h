#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JMNKAOMGEOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENFFCJOIJFJ_CCCCHEMHLNP_1_OFFSET UNITYSDK_OFFSET(0x15365FB0)
#define ENFFCJOIJFJ_CCCCHEMHLNP_OFFSET UNITYSDK_OFFSET(0x15365F40)
#define ENFFCJOIJFJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ENFFCJOIJFJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ENFFCJOIJFJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D73A0)
#define ENFFCJOIJFJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENFFCJOIJFJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D7380)
#define ENFFCJOIJFJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D7390)
#define ENFFCJOIJFJ___INIT_OFFSET UNITYSDK_OFFSET(0x7D7360)

inline static constexpr unsigned int ENFFCJOIJFJ_TypeDefinitionIndex = 13801;

struct alignas(8) ENFFCJOIJFJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENFFCJOIJFJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENFFCJOIJFJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENFFCJOIJFJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JMNKAOMGEOH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMNKAOMGEOH&, ::System::Int32&))((::PBYTE)hIl2Cpp + ENFFCJOIJFJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENFFCJOIJFJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::ENFFCJOIJFJ CCCCHEMHLNP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENFFCJOIJFJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENFFCJOIJFJ_CCCCHEMHLNP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ENFFCJOIJFJ CCCCHEMHLNP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ENFFCJOIJFJ CCPFNEJPEPE)
	{
		return ((::ENFFCJOIJFJ(*)(::FlatBuffers::ByteBuffer*, ::ENFFCJOIJFJ))((::PBYTE)hIl2Cpp + ENFFCJOIJFJ_CCCCHEMHLNP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JMNKAOMGEOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMNKAOMGEOH&))((::PBYTE)hIl2Cpp + ENFFCJOIJFJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ENFFCJOIJFJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENFFCJOIJFJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENFFCJOIJFJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

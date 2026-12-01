#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KHPJOFDBBPH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KLPHBIBDAKP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KLPHBIBDAKP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KLPHBIBDAKP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82E090)
#define KLPHBIBDAKP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLPHBIBDAKP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82E080)
#define KLPHBIBDAKP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82E070)
#define KLPHBIBDAKP_LGNHHDECIHK_1_OFFSET UNITYSDK_OFFSET(0x1782F300)
#define KLPHBIBDAKP_LGNHHDECIHK_OFFSET UNITYSDK_OFFSET(0x1782F0A0)
#define KLPHBIBDAKP___INIT_OFFSET UNITYSDK_OFFSET(0x82E050)

inline static constexpr unsigned int KLPHBIBDAKP_TypeDefinitionIndex = 11636;

struct alignas(8) KLPHBIBDAKP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPHBIBDAKP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLPHBIBDAKP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KHPJOFDBBPH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHPJOFDBBPH&))((::PBYTE)hIl2Cpp + KLPHBIBDAKP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::KLPHBIBDAKP LGNHHDECIHK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KLPHBIBDAKP CCPFNEJPEPE)
	{
		return ((::KLPHBIBDAKP(*)(::FlatBuffers::ByteBuffer*, ::KLPHBIBDAKP))((::PBYTE)hIl2Cpp + KLPHBIBDAKP_LGNHHDECIHK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPHBIBDAKP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KHPJOFDBBPH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHPJOFDBBPH&, ::System::Int32&))((::PBYTE)hIl2Cpp + KLPHBIBDAKP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KLPHBIBDAKP LGNHHDECIHK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLPHBIBDAKP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLPHBIBDAKP_LGNHHDECIHK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPHBIBDAKP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::KLPHBIBDAKP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLPHBIBDAKP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLPHBIBDAKP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

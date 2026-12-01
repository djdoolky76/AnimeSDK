#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JGGPAKIPDGG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLKBMHLIBKI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NLKBMHLIBKI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NLKBMHLIBKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89F730)
#define NLKBMHLIBKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NLKBMHLIBKI_HHEMHLELDNC_1_OFFSET UNITYSDK_OFFSET(0x1D7FF5F0)
#define NLKBMHLIBKI_HHEMHLELDNC_OFFSET UNITYSDK_OFFSET(0x1D7FF580)
#define NLKBMHLIBKI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89F770)
#define NLKBMHLIBKI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89F780)
#define NLKBMHLIBKI___INIT_OFFSET UNITYSDK_OFFSET(0x89F710)

inline static constexpr unsigned int NLKBMHLIBKI_TypeDefinitionIndex = 13847;

struct alignas(8) NLKBMHLIBKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKBMHLIBKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLKBMHLIBKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NLKBMHLIBKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLKBMHLIBKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLKBMHLIBKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NLKBMHLIBKI HHEMHLELDNC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NLKBMHLIBKI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLKBMHLIBKI_HHEMHLELDNC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JGGPAKIPDGG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JGGPAKIPDGG&, ::System::Int32&))((::PBYTE)hIl2Cpp + NLKBMHLIBKI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKBMHLIBKI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NLKBMHLIBKI HHEMHLELDNC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NLKBMHLIBKI CCPFNEJPEPE)
	{
		return ((::NLKBMHLIBKI(*)(::FlatBuffers::ByteBuffer*, ::NLKBMHLIBKI))((::PBYTE)hIl2Cpp + NLKBMHLIBKI_HHEMHLELDNC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JGGPAKIPDGG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JGGPAKIPDGG&))((::PBYTE)hIl2Cpp + NLKBMHLIBKI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLKBMHLIBKI_ELHEGLOJKPK_OFFSET))(this);
	}
};

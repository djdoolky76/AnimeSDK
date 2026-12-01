#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HHIGHBCCMMI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OIIGKNGGDDF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OIIGKNGGDDF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OIIGKNGGDDF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8D6270)
#define OIIGKNGGDDF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OIIGKNGGDDF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8D62C0)
#define OIIGKNGGDDF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8D62B0)
#define OIIGKNGGDDF_LGLBFLOLAMH_1_OFFSET UNITYSDK_OFFSET(0x1E0D2390)
#define OIIGKNGGDDF_LGLBFLOLAMH_OFFSET UNITYSDK_OFFSET(0x1E0D2320)
#define OIIGKNGGDDF___INIT_OFFSET UNITYSDK_OFFSET(0x8D6250)

inline static constexpr unsigned int OIIGKNGGDDF_TypeDefinitionIndex = 12554;

struct alignas(8) OIIGKNGGDDF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIIGKNGGDDF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIIGKNGGDDF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OIIGKNGGDDF LGLBFLOLAMH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OIIGKNGGDDF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIIGKNGGDDF_LGLBFLOLAMH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OIIGKNGGDDF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OIIGKNGGDDF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIIGKNGGDDF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HHIGHBCCMMI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HHIGHBCCMMI&))((::PBYTE)hIl2Cpp + OIIGKNGGDDF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIIGKNGGDDF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HHIGHBCCMMI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HHIGHBCCMMI&, ::System::Int32&))((::PBYTE)hIl2Cpp + OIIGKNGGDDF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::OIIGKNGGDDF LGLBFLOLAMH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OIIGKNGGDDF CCPFNEJPEPE)
	{
		return ((::OIIGKNGGDDF(*)(::FlatBuffers::ByteBuffer*, ::OIIGKNGGDDF))((::PBYTE)hIl2Cpp + OIIGKNGGDDF_LGLBFLOLAMH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIIGKNGGDDF_ELHEGLOJKPK_OFFSET))(this);
	}
};

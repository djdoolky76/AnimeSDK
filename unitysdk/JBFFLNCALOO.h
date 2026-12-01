#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AOBEPBBNFKG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBFFLNCALOO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JBFFLNCALOO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JBFFLNCALOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B6E90)
#define JBFFLNCALOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JBFFLNCALOO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B6E80)
#define JBFFLNCALOO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B6E70)
#define JBFFLNCALOO_LJDEPFGKIGP_1_OFFSET UNITYSDK_OFFSET(0x149612F0)
#define JBFFLNCALOO_LJDEPFGKIGP_OFFSET UNITYSDK_OFFSET(0x14961280)
#define JBFFLNCALOO___INIT_OFFSET UNITYSDK_OFFSET(0x7B6E50)

inline static constexpr unsigned int JBFFLNCALOO_TypeDefinitionIndex = 15633;

struct alignas(8) JBFFLNCALOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFFLNCALOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBFFLNCALOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JBFFLNCALOO LJDEPFGKIGP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBFFLNCALOO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBFFLNCALOO_LJDEPFGKIGP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFFLNCALOO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AOBEPBBNFKG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AOBEPBBNFKG&, ::System::Int32&))((::PBYTE)hIl2Cpp + JBFFLNCALOO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AOBEPBBNFKG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AOBEPBBNFKG&))((::PBYTE)hIl2Cpp + JBFFLNCALOO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::JBFFLNCALOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JBFFLNCALOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JBFFLNCALOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFFLNCALOO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::JBFFLNCALOO LJDEPFGKIGP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JBFFLNCALOO CCPFNEJPEPE)
	{
		return ((::JBFFLNCALOO(*)(::FlatBuffers::ByteBuffer*, ::JBFFLNCALOO))((::PBYTE)hIl2Cpp + JBFFLNCALOO_LJDEPFGKIGP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

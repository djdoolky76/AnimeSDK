#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OBNKCFOLDCM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FGKODEKCCCN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FGKODEKCCCN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FGKODEKCCCN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D7A60)
#define FGKODEKCCCN_GDPCALKKABM_1_OFFSET UNITYSDK_OFFSET(0x1536DCA0)
#define FGKODEKCCCN_GDPCALKKABM_OFFSET UNITYSDK_OFFSET(0x1536DC00)
#define FGKODEKCCCN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FGKODEKCCCN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D7AA0)
#define FGKODEKCCCN___INIT_OFFSET UNITYSDK_OFFSET(0x7D7A40)

inline static constexpr unsigned int FGKODEKCCCN_TypeDefinitionIndex = 13741;

struct alignas(8) FGKODEKCCCN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKODEKCCCN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGKODEKCCCN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FGKODEKCCCN GDPCALKKABM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FGKODEKCCCN CCPFNEJPEPE)
	{
		return ((::FGKODEKCCCN(*)(::FlatBuffers::ByteBuffer*, ::FGKODEKCCCN))((::PBYTE)hIl2Cpp + FGKODEKCCCN_GDPCALKKABM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::FGKODEKCCCN GDPCALKKABM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FGKODEKCCCN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGKODEKCCCN_GDPCALKKABM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OBNKCFOLDCM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OBNKCFOLDCM&))((::PBYTE)hIl2Cpp + FGKODEKCCCN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::FGKODEKCCCN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FGKODEKCCCN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FGKODEKCCCN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKODEKCCCN_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKODEKCCCN_IGEMJOIFLJN_OFFSET))(this);
	}
};

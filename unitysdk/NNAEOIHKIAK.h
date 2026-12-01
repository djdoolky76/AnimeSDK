#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GKKEFJOFGPB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NNAEOIHKIAK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NNAEOIHKIAK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NNAEOIHKIAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8581D0)
#define NNAEOIHKIAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNAEOIHKIAK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x858210)
#define NNAEOIHKIAK_IDFFPMAILOC_1_OFFSET UNITYSDK_OFFSET(0x18C584D0)
#define NNAEOIHKIAK_IDFFPMAILOC_OFFSET UNITYSDK_OFFSET(0x18C58230)
#define NNAEOIHKIAK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x858220)
#define NNAEOIHKIAK___INIT_OFFSET UNITYSDK_OFFSET(0x8581B0)

inline static constexpr unsigned int NNAEOIHKIAK_TypeDefinitionIndex = 14716;

struct alignas(8) NNAEOIHKIAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNAEOIHKIAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNAEOIHKIAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNAEOIHKIAK_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NNAEOIHKIAK IDFFPMAILOC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NNAEOIHKIAK CCPFNEJPEPE)
	{
		return ((::NNAEOIHKIAK(*)(::FlatBuffers::ByteBuffer*, ::NNAEOIHKIAK))((::PBYTE)hIl2Cpp + NNAEOIHKIAK_IDFFPMAILOC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NNAEOIHKIAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNAEOIHKIAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNAEOIHKIAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GKKEFJOFGPB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKKEFJOFGPB&, ::System::Int32&))((::PBYTE)hIl2Cpp + NNAEOIHKIAK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NNAEOIHKIAK IDFFPMAILOC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNAEOIHKIAK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNAEOIHKIAK_IDFFPMAILOC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNAEOIHKIAK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GKKEFJOFGPB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GKKEFJOFGPB&))((::PBYTE)hIl2Cpp + NNAEOIHKIAK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};

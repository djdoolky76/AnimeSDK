#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OEGPKMNNPFA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EEIEIPPENKN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EEIEIPPENKN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EEIEIPPENKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7AB710)
#define EEIEIPPENKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EEIEIPPENKN_HLADNPANDPC_1_OFFSET UNITYSDK_OFFSET(0x145A81B0)
#define EEIEIPPENKN_HLADNPANDPC_OFFSET UNITYSDK_OFFSET(0x145A8140)
#define EEIEIPPENKN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7AB750)
#define EEIEIPPENKN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7AB760)
#define EEIEIPPENKN___INIT_OFFSET UNITYSDK_OFFSET(0x7AB6F0)

inline static constexpr unsigned int EEIEIPPENKN_TypeDefinitionIndex = 12018;

struct alignas(8) EEIEIPPENKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIEIPPENKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EEIEIPPENKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EEIEIPPENKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EEIEIPPENKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EEIEIPPENKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OEGPKMNNPFA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEGPKMNNPFA&))((::PBYTE)hIl2Cpp + EEIEIPPENKN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIEIPPENKN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EEIEIPPENKN HLADNPANDPC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EEIEIPPENKN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EEIEIPPENKN_HLADNPANDPC_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OEGPKMNNPFA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEGPKMNNPFA&, ::System::Int32&))((::PBYTE)hIl2Cpp + EEIEIPPENKN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIEIPPENKN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EEIEIPPENKN HLADNPANDPC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EEIEIPPENKN CCPFNEJPEPE)
	{
		return ((::EEIEIPPENKN(*)(::FlatBuffers::ByteBuffer*, ::EEIEIPPENKN))((::PBYTE)hIl2Cpp + EEIEIPPENKN_HLADNPANDPC_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

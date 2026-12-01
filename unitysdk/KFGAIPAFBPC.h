#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CIMBEEKFKKP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFGAIPAFBPC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KFGAIPAFBPC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KFGAIPAFBPC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x829D50)
#define KFGAIPAFBPC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KFGAIPAFBPC_GODAOCGINLF_1_OFFSET UNITYSDK_OFFSET(0x17715A80)
#define KFGAIPAFBPC_GODAOCGINLF_OFFSET UNITYSDK_OFFSET(0x17715A10)
#define KFGAIPAFBPC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x829D90)
#define KFGAIPAFBPC___INIT_OFFSET UNITYSDK_OFFSET(0x829D30)

inline static constexpr unsigned int KFGAIPAFBPC_TypeDefinitionIndex = 9519;

struct alignas(8) KFGAIPAFBPC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGAIPAFBPC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFGAIPAFBPC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGAIPAFBPC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KFGAIPAFBPC GODAOCGINLF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFGAIPAFBPC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFGAIPAFBPC_GODAOCGINLF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KFGAIPAFBPC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFGAIPAFBPC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFGAIPAFBPC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::KFGAIPAFBPC GODAOCGINLF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KFGAIPAFBPC CCPFNEJPEPE)
	{
		return ((::KFGAIPAFBPC(*)(::FlatBuffers::ByteBuffer*, ::KFGAIPAFBPC))((::PBYTE)hIl2Cpp + KFGAIPAFBPC_GODAOCGINLF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CIMBEEKFKKP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CIMBEEKFKKP&))((::PBYTE)hIl2Cpp + KFGAIPAFBPC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFGAIPAFBPC_IGEMJOIFLJN_OFFSET))(this);
	}
};

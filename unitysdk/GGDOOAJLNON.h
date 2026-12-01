#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AFCEGJHBNEH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GGDOOAJLNON_CEPDDHCBCMF_1_OFFSET UNITYSDK_OFFSET(0x1CB755C0)
#define GGDOOAJLNON_CEPDDHCBCMF_OFFSET UNITYSDK_OFFSET(0x1CB75520)
#define GGDOOAJLNON_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GGDOOAJLNON_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GGDOOAJLNON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x891C00)
#define GGDOOAJLNON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GGDOOAJLNON_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x891C40)
#define GGDOOAJLNON___INIT_OFFSET UNITYSDK_OFFSET(0x891BE0)

inline static constexpr unsigned int GGDOOAJLNON_TypeDefinitionIndex = 13246;

struct alignas(8) GGDOOAJLNON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDOOAJLNON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGDOOAJLNON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AFCEGJHBNEH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFCEGJHBNEH&))((::PBYTE)hIl2Cpp + GGDOOAJLNON_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDOOAJLNON_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GGDOOAJLNON CEPDDHCBCMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GGDOOAJLNON CCPFNEJPEPE)
	{
		return ((::GGDOOAJLNON(*)(::FlatBuffers::ByteBuffer*, ::GGDOOAJLNON))((::PBYTE)hIl2Cpp + GGDOOAJLNON_CEPDDHCBCMF_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GGDOOAJLNON CEPDDHCBCMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGDOOAJLNON(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGDOOAJLNON_CEPDDHCBCMF_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::GGDOOAJLNON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GGDOOAJLNON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GGDOOAJLNON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGDOOAJLNON_IGEMJOIFLJN_OFFSET))(this);
	}
};

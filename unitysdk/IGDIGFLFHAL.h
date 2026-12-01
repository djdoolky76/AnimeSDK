#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NCBHJBEKIHN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IGDIGFLFHAL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IGDIGFLFHAL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IGDIGFLFHAL_FGGMECDKEPJ_1_OFFSET UNITYSDK_OFFSET(0x1CB97F20)
#define IGDIGFLFHAL_FGGMECDKEPJ_OFFSET UNITYSDK_OFFSET(0x1CB97E20)
#define IGDIGFLFHAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x892AD0)
#define IGDIGFLFHAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IGDIGFLFHAL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x892AC0)
#define IGDIGFLFHAL___INIT_OFFSET UNITYSDK_OFFSET(0x892AA0)

inline static constexpr unsigned int IGDIGFLFHAL_TypeDefinitionIndex = 16543;

struct alignas(8) IGDIGFLFHAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDIGFLFHAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGDIGFLFHAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IGDIGFLFHAL FGGMECDKEPJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IGDIGFLFHAL CCPFNEJPEPE)
	{
		return ((::IGDIGFLFHAL(*)(::FlatBuffers::ByteBuffer*, ::IGDIGFLFHAL))((::PBYTE)hIl2Cpp + IGDIGFLFHAL_FGGMECDKEPJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDIGFLFHAL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IGDIGFLFHAL FGGMECDKEPJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGDIGFLFHAL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGDIGFLFHAL_FGGMECDKEPJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NCBHJBEKIHN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NCBHJBEKIHN&))((::PBYTE)hIl2Cpp + IGDIGFLFHAL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDIGFLFHAL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::IGDIGFLFHAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IGDIGFLFHAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IGDIGFLFHAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

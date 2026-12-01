#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EIIBMHPPNEM.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AEDCECIILLJ_BEENOEAGDMB_1_OFFSET UNITYSDK_OFFSET(0x1532DFC0)
#define AEDCECIILLJ_BEENOEAGDMB_OFFSET UNITYSDK_OFFSET(0x1532DEC0)
#define AEDCECIILLJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AEDCECIILLJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AEDCECIILLJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D56B0)
#define AEDCECIILLJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEDCECIILLJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D5690)
#define AEDCECIILLJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D56A0)
#define AEDCECIILLJ___INIT_OFFSET UNITYSDK_OFFSET(0x7D5670)

inline static constexpr unsigned int AEDCECIILLJ_TypeDefinitionIndex = 14583;

struct alignas(8) AEDCECIILLJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDCECIILLJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEDCECIILLJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EIIBMHPPNEM& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EIIBMHPPNEM&, ::System::Int32&))((::PBYTE)hIl2Cpp + AEDCECIILLJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AEDCECIILLJ BEENOEAGDMB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AEDCECIILLJ CCPFNEJPEPE)
	{
		return ((::AEDCECIILLJ(*)(::FlatBuffers::ByteBuffer*, ::AEDCECIILLJ))((::PBYTE)hIl2Cpp + AEDCECIILLJ_BEENOEAGDMB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EIIBMHPPNEM& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EIIBMHPPNEM&))((::PBYTE)hIl2Cpp + AEDCECIILLJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDCECIILLJ_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEDCECIILLJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AEDCECIILLJ BEENOEAGDMB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEDCECIILLJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEDCECIILLJ_BEENOEAGDMB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AEDCECIILLJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEDCECIILLJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEDCECIILLJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

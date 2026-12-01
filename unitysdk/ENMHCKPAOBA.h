#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HCKDGONEADN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENMHCKPAOBA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ENMHCKPAOBA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ENMHCKPAOBA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x83F2B0)
#define ENMHCKPAOBA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENMHCKPAOBA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x83F2A0)
#define ENMHCKPAOBA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x83F290)
#define ENMHCKPAOBA_ILIHEPENMEH_1_OFFSET UNITYSDK_OFFSET(0x17F9D230)
#define ENMHCKPAOBA_ILIHEPENMEH_OFFSET UNITYSDK_OFFSET(0x17F9D1C0)
#define ENMHCKPAOBA___INIT_OFFSET UNITYSDK_OFFSET(0x83F270)

inline static constexpr unsigned int ENMHCKPAOBA_TypeDefinitionIndex = 10464;

struct alignas(8) ENMHCKPAOBA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMHCKPAOBA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENMHCKPAOBA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ENMHCKPAOBA ILIHEPENMEH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENMHCKPAOBA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENMHCKPAOBA_ILIHEPENMEH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMHCKPAOBA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HCKDGONEADN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HCKDGONEADN&, ::System::Int32&))((::PBYTE)hIl2Cpp + ENMHCKPAOBA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HCKDGONEADN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HCKDGONEADN&))((::PBYTE)hIl2Cpp + ENMHCKPAOBA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::ENMHCKPAOBA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENMHCKPAOBA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENMHCKPAOBA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMHCKPAOBA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::ENMHCKPAOBA ILIHEPENMEH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ENMHCKPAOBA CCPFNEJPEPE)
	{
		return ((::ENMHCKPAOBA(*)(::FlatBuffers::ByteBuffer*, ::ENMHCKPAOBA))((::PBYTE)hIl2Cpp + ENMHCKPAOBA_ILIHEPENMEH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

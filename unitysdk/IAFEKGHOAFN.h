#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JBJEDNLMOMO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IAFEKGHOAFN_CPJPNPKBLAM_1_OFFSET UNITYSDK_OFFSET(0x163700A0)
#define IAFEKGHOAFN_CPJPNPKBLAM_OFFSET UNITYSDK_OFFSET(0x16370030)
#define IAFEKGHOAFN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IAFEKGHOAFN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IAFEKGHOAFN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FA940)
#define IAFEKGHOAFN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IAFEKGHOAFN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FA990)
#define IAFEKGHOAFN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FA980)
#define IAFEKGHOAFN___INIT_OFFSET UNITYSDK_OFFSET(0x7FA920)

inline static constexpr unsigned int IAFEKGHOAFN_TypeDefinitionIndex = 13077;

struct alignas(8) IAFEKGHOAFN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFEKGHOAFN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAFEKGHOAFN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JBJEDNLMOMO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JBJEDNLMOMO&))((::PBYTE)hIl2Cpp + IAFEKGHOAFN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFEKGHOAFN_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IAFEKGHOAFN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IAFEKGHOAFN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAFEKGHOAFN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IAFEKGHOAFN CPJPNPKBLAM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IAFEKGHOAFN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IAFEKGHOAFN_CPJPNPKBLAM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFEKGHOAFN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JBJEDNLMOMO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JBJEDNLMOMO&, ::System::Int32&))((::PBYTE)hIl2Cpp + IAFEKGHOAFN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::IAFEKGHOAFN CPJPNPKBLAM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IAFEKGHOAFN CCPFNEJPEPE)
	{
		return ((::IAFEKGHOAFN(*)(::FlatBuffers::ByteBuffer*, ::IAFEKGHOAFN))((::PBYTE)hIl2Cpp + IAFEKGHOAFN_CPJPNPKBLAM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

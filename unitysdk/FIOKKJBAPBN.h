#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JAJLGKKMPEC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FIOKKJBAPBN_EJPHOFNPNMF_1_OFFSET UNITYSDK_OFFSET(0x190D45B0)
#define FIOKKJBAPBN_EJPHOFNPNMF_OFFSET UNITYSDK_OFFSET(0x190D4540)
#define FIOKKJBAPBN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FIOKKJBAPBN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FIOKKJBAPBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86C610)
#define FIOKKJBAPBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FIOKKJBAPBN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86C600)
#define FIOKKJBAPBN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86C5F0)
#define FIOKKJBAPBN___INIT_OFFSET UNITYSDK_OFFSET(0x86C5D0)

inline static constexpr unsigned int FIOKKJBAPBN_TypeDefinitionIndex = 17947;

struct alignas(8) FIOKKJBAPBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOKKJBAPBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIOKKJBAPBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::FIOKKJBAPBN EJPHOFNPNMF(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIOKKJBAPBN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIOKKJBAPBN_EJPHOFNPNMF_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOKKJBAPBN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JAJLGKKMPEC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JAJLGKKMPEC&))((::PBYTE)hIl2Cpp + FIOKKJBAPBN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::FIOKKJBAPBN EJPHOFNPNMF_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FIOKKJBAPBN CCPFNEJPEPE)
	{
		return ((::FIOKKJBAPBN(*)(::FlatBuffers::ByteBuffer*, ::FIOKKJBAPBN))((::PBYTE)hIl2Cpp + FIOKKJBAPBN_EJPHOFNPNMF_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIOKKJBAPBN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JAJLGKKMPEC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JAJLGKKMPEC&, ::System::Int32&))((::PBYTE)hIl2Cpp + FIOKKJBAPBN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::FIOKKJBAPBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FIOKKJBAPBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FIOKKJBAPBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

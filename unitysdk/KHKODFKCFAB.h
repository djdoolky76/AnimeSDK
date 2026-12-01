#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OKOPHDFNLND.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHKODFKCFAB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KHKODFKCFAB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KHKODFKCFAB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FB600)
#define KHKODFKCFAB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHKODFKCFAB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FB5F0)
#define KHKODFKCFAB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FB5E0)
#define KHKODFKCFAB_LCNGAOEGPKM_1_OFFSET UNITYSDK_OFFSET(0x16387C90)
#define KHKODFKCFAB_LCNGAOEGPKM_OFFSET UNITYSDK_OFFSET(0x16387C20)
#define KHKODFKCFAB___INIT_OFFSET UNITYSDK_OFFSET(0x7FB5C0)

inline static constexpr unsigned int KHKODFKCFAB_TypeDefinitionIndex = 12252;

struct alignas(8) KHKODFKCFAB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKODFKCFAB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHKODFKCFAB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KHKODFKCFAB LCNGAOEGPKM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHKODFKCFAB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHKODFKCFAB_LCNGAOEGPKM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKODFKCFAB_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OKOPHDFNLND& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKOPHDFNLND&, ::System::Int32&))((::PBYTE)hIl2Cpp + KHKODFKCFAB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHKODFKCFAB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KHKODFKCFAB LCNGAOEGPKM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KHKODFKCFAB CCPFNEJPEPE)
	{
		return ((::KHKODFKCFAB(*)(::FlatBuffers::ByteBuffer*, ::KHKODFKCFAB))((::PBYTE)hIl2Cpp + KHKODFKCFAB_LCNGAOEGPKM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OKOPHDFNLND& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OKOPHDFNLND&))((::PBYTE)hIl2Cpp + KHKODFKCFAB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KHKODFKCFAB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHKODFKCFAB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHKODFKCFAB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

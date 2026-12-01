#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CJKHCPCHFFC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AENJBGOAFDG_DMOCFOKAJLD_1_OFFSET UNITYSDK_OFFSET(0x17AC78F0)
#define AENJBGOAFDG_DMOCFOKAJLD_OFFSET UNITYSDK_OFFSET(0x17AC7850)
#define AENJBGOAFDG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AENJBGOAFDG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AENJBGOAFDG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8341B0)
#define AENJBGOAFDG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AENJBGOAFDG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8341A0)
#define AENJBGOAFDG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x834190)
#define AENJBGOAFDG___INIT_OFFSET UNITYSDK_OFFSET(0x834170)

inline static constexpr unsigned int AENJBGOAFDG_TypeDefinitionIndex = 11111;

struct alignas(8) AENJBGOAFDG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AENJBGOAFDG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AENJBGOAFDG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AENJBGOAFDG_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CJKHCPCHFFC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CJKHCPCHFFC&, ::System::Int32&))((::PBYTE)hIl2Cpp + AENJBGOAFDG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::AENJBGOAFDG DMOCFOKAJLD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AENJBGOAFDG CCPFNEJPEPE)
	{
		return ((::AENJBGOAFDG(*)(::FlatBuffers::ByteBuffer*, ::AENJBGOAFDG))((::PBYTE)hIl2Cpp + AENJBGOAFDG_DMOCFOKAJLD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AENJBGOAFDG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CJKHCPCHFFC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CJKHCPCHFFC&))((::PBYTE)hIl2Cpp + AENJBGOAFDG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::AENJBGOAFDG DMOCFOKAJLD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AENJBGOAFDG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AENJBGOAFDG_DMOCFOKAJLD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::AENJBGOAFDG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AENJBGOAFDG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AENJBGOAFDG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KHAJPLDONGK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CIDCPJMIBMN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CIDCPJMIBMN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CIDCPJMIBMN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x814C70)
#define CIDCPJMIBMN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CIDCPJMIBMN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x814C60)
#define CIDCPJMIBMN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x814C50)
#define CIDCPJMIBMN_PJLAMBKKBAG_1_OFFSET UNITYSDK_OFFSET(0x16CF0220)
#define CIDCPJMIBMN_PJLAMBKKBAG_OFFSET UNITYSDK_OFFSET(0x16CF01B0)
#define CIDCPJMIBMN___INIT_OFFSET UNITYSDK_OFFSET(0x814C30)

inline static constexpr unsigned int CIDCPJMIBMN_TypeDefinitionIndex = 12448;

struct alignas(8) CIDCPJMIBMN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDCPJMIBMN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIDCPJMIBMN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CIDCPJMIBMN PJLAMBKKBAG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIDCPJMIBMN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIDCPJMIBMN_PJLAMBKKBAG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDCPJMIBMN_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CIDCPJMIBMN PJLAMBKKBAG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CIDCPJMIBMN CCPFNEJPEPE)
	{
		return ((::CIDCPJMIBMN(*)(::FlatBuffers::ByteBuffer*, ::CIDCPJMIBMN))((::PBYTE)hIl2Cpp + CIDCPJMIBMN_PJLAMBKKBAG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KHAJPLDONGK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHAJPLDONGK&, ::System::Int32&))((::PBYTE)hIl2Cpp + CIDCPJMIBMN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDCPJMIBMN_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KHAJPLDONGK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KHAJPLDONGK&))((::PBYTE)hIl2Cpp + CIDCPJMIBMN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::CIDCPJMIBMN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CIDCPJMIBMN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CIDCPJMIBMN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LIOKLLKNJMO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMDBLFIBPKH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AMDBLFIBPKH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AMDBLFIBPKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B8AE0)
#define AMDBLFIBPKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AMDBLFIBPKH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B8B20)
#define AMDBLFIBPKH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B8B30)
#define AMDBLFIBPKH_LPJKPEKJNON_1_OFFSET UNITYSDK_OFFSET(0x1499F570)
#define AMDBLFIBPKH_LPJKPEKJNON_OFFSET UNITYSDK_OFFSET(0x1499F2B0)
#define AMDBLFIBPKH___INIT_OFFSET UNITYSDK_OFFSET(0x7B8AC0)

inline static constexpr unsigned int AMDBLFIBPKH_TypeDefinitionIndex = 16420;

struct alignas(8) AMDBLFIBPKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBLFIBPKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMDBLFIBPKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AMDBLFIBPKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMDBLFIBPKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMDBLFIBPKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AMDBLFIBPKH LPJKPEKJNON(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AMDBLFIBPKH CCPFNEJPEPE)
	{
		return ((::AMDBLFIBPKH(*)(::FlatBuffers::ByteBuffer*, ::AMDBLFIBPKH))((::PBYTE)hIl2Cpp + AMDBLFIBPKH_LPJKPEKJNON_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBLFIBPKH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LIOKLLKNJMO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LIOKLLKNJMO&, ::System::Int32&))((::PBYTE)hIl2Cpp + AMDBLFIBPKH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LIOKLLKNJMO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LIOKLLKNJMO&))((::PBYTE)hIl2Cpp + AMDBLFIBPKH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMDBLFIBPKH_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::AMDBLFIBPKH LPJKPEKJNON_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AMDBLFIBPKH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AMDBLFIBPKH_LPJKPEKJNON_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

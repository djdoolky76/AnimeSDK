#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OAPHPLHGGGG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NNCPNMBMFBH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NNCPNMBMFBH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NNCPNMBMFBH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x935780)
#define NNCPNMBMFBH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNCPNMBMFBH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x935770)
#define NNCPNMBMFBH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x935760)
#define NNCPNMBMFBH_JNDCBDPDBNM_1_OFFSET UNITYSDK_OFFSET(0x1EB3E0D0)
#define NNCPNMBMFBH_JNDCBDPDBNM_OFFSET UNITYSDK_OFFSET(0x1EB3E000)
#define NNCPNMBMFBH___INIT_OFFSET UNITYSDK_OFFSET(0x935740)

inline static constexpr unsigned int NNCPNMBMFBH_TypeDefinitionIndex = 12360;

struct alignas(8) NNCPNMBMFBH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCPNMBMFBH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNCPNMBMFBH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCPNMBMFBH_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCPNMBMFBH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OAPHPLHGGGG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OAPHPLHGGGG&, ::System::Int32&))((::PBYTE)hIl2Cpp + NNCPNMBMFBH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NNCPNMBMFBH JNDCBDPDBNM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NNCPNMBMFBH CCPFNEJPEPE)
	{
		return ((::NNCPNMBMFBH(*)(::FlatBuffers::ByteBuffer*, ::NNCPNMBMFBH))((::PBYTE)hIl2Cpp + NNCPNMBMFBH_JNDCBDPDBNM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::NNCPNMBMFBH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNCPNMBMFBH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNCPNMBMFBH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OAPHPLHGGGG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OAPHPLHGGGG&))((::PBYTE)hIl2Cpp + NNCPNMBMFBH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NNCPNMBMFBH JNDCBDPDBNM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNCPNMBMFBH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNCPNMBMFBH_JNDCBDPDBNM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

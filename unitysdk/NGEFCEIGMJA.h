#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LPBIAGHGODG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NGEFCEIGMJA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NGEFCEIGMJA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NGEFCEIGMJA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x843E80)
#define NGEFCEIGMJA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NGEFCEIGMJA_HLEBFPBCIMD_1_OFFSET UNITYSDK_OFFSET(0x18089BE0)
#define NGEFCEIGMJA_HLEBFPBCIMD_OFFSET UNITYSDK_OFFSET(0x18089B70)
#define NGEFCEIGMJA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x843EC0)
#define NGEFCEIGMJA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x843E70)
#define NGEFCEIGMJA___INIT_OFFSET UNITYSDK_OFFSET(0x843E50)

inline static constexpr unsigned int NGEFCEIGMJA_TypeDefinitionIndex = 10499;

struct alignas(8) NGEFCEIGMJA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEFCEIGMJA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGEFCEIGMJA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEFCEIGMJA_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEFCEIGMJA_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NGEFCEIGMJA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGEFCEIGMJA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGEFCEIGMJA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NGEFCEIGMJA HLEBFPBCIMD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NGEFCEIGMJA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NGEFCEIGMJA_HLEBFPBCIMD_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LPBIAGHGODG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LPBIAGHGODG&))((::PBYTE)hIl2Cpp + NGEFCEIGMJA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LPBIAGHGODG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LPBIAGHGODG&, ::System::Int32&))((::PBYTE)hIl2Cpp + NGEFCEIGMJA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::NGEFCEIGMJA HLEBFPBCIMD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NGEFCEIGMJA CCPFNEJPEPE)
	{
		return ((::NGEFCEIGMJA(*)(::FlatBuffers::ByteBuffer*, ::NGEFCEIGMJA))((::PBYTE)hIl2Cpp + NGEFCEIGMJA_HLEBFPBCIMD_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

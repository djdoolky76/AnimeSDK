#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GILHEGLENKB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HCMFEAGAKPK_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HCMFEAGAKPK_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HCMFEAGAKPK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7F9A00)
#define HCMFEAGAKPK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HCMFEAGAKPK_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7F9A50)
#define HCMFEAGAKPK_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7F9A40)
#define HCMFEAGAKPK_OAMKGPEJNBG_1_OFFSET UNITYSDK_OFFSET(0x1635F760)
#define HCMFEAGAKPK_OAMKGPEJNBG_OFFSET UNITYSDK_OFFSET(0x1635F460)
#define HCMFEAGAKPK___INIT_OFFSET UNITYSDK_OFFSET(0x7F99E0)

inline static constexpr unsigned int HCMFEAGAKPK_TypeDefinitionIndex = 15545;

struct alignas(8) HCMFEAGAKPK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMFEAGAKPK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCMFEAGAKPK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HCMFEAGAKPK OAMKGPEJNBG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HCMFEAGAKPK CCPFNEJPEPE)
	{
		return ((::HCMFEAGAKPK(*)(::FlatBuffers::ByteBuffer*, ::HCMFEAGAKPK))((::PBYTE)hIl2Cpp + HCMFEAGAKPK_OAMKGPEJNBG_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMFEAGAKPK_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::GILHEGLENKB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GILHEGLENKB&))((::PBYTE)hIl2Cpp + HCMFEAGAKPK_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HCMFEAGAKPK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HCMFEAGAKPK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCMFEAGAKPK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCMFEAGAKPK_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::GILHEGLENKB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::GILHEGLENKB&, ::System::Int32&))((::PBYTE)hIl2Cpp + HCMFEAGAKPK_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HCMFEAGAKPK OAMKGPEJNBG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HCMFEAGAKPK(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HCMFEAGAKPK_OAMKGPEJNBG_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CDFHGPIPFBC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHCMDGEAABE_EGHAPMIAANP_1_OFFSET UNITYSDK_OFFSET(0x168A6B80)
#define DHCMDGEAABE_EGHAPMIAANP_OFFSET UNITYSDK_OFFSET(0x168A6B10)
#define DHCMDGEAABE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DHCMDGEAABE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DHCMDGEAABE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8070F0)
#define DHCMDGEAABE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHCMDGEAABE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8070E0)
#define DHCMDGEAABE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8070D0)
#define DHCMDGEAABE___INIT_OFFSET UNITYSDK_OFFSET(0x8070B0)

inline static constexpr unsigned int DHCMDGEAABE_TypeDefinitionIndex = 13615;

struct alignas(8) DHCMDGEAABE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCMDGEAABE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHCMDGEAABE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCMDGEAABE_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHCMDGEAABE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CDFHGPIPFBC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDFHGPIPFBC&))((::PBYTE)hIl2Cpp + DHCMDGEAABE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CDFHGPIPFBC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDFHGPIPFBC&, ::System::Int32&))((::PBYTE)hIl2Cpp + DHCMDGEAABE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::DHCMDGEAABE EGHAPMIAANP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHCMDGEAABE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHCMDGEAABE_EGHAPMIAANP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::DHCMDGEAABE EGHAPMIAANP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DHCMDGEAABE CCPFNEJPEPE)
	{
		return ((::DHCMDGEAABE(*)(::FlatBuffers::ByteBuffer*, ::DHCMDGEAABE))((::PBYTE)hIl2Cpp + DHCMDGEAABE_EGHAPMIAANP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::DHCMDGEAABE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHCMDGEAABE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHCMDGEAABE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

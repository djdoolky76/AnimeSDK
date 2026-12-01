#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MGGHFDEMPDJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LEJFBFMMPEC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LEJFBFMMPEC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LEJFBFMMPEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x886880)
#define LEJFBFMMPEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LEJFBFMMPEC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8868D0)
#define LEJFBFMMPEC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8868C0)
#define LEJFBFMMPEC_OPMCAOHKLII_1_OFFSET UNITYSDK_OFFSET(0x1BB759E0)
#define LEJFBFMMPEC_OPMCAOHKLII_OFFSET UNITYSDK_OFFSET(0x1BB75970)
#define LEJFBFMMPEC___INIT_OFFSET UNITYSDK_OFFSET(0x886860)

inline static constexpr unsigned int LEJFBFMMPEC_TypeDefinitionIndex = 10017;

struct alignas(8) LEJFBFMMPEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJFBFMMPEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEJFBFMMPEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJFBFMMPEC_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::LEJFBFMMPEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEJFBFMMPEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEJFBFMMPEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEJFBFMMPEC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MGGHFDEMPDJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MGGHFDEMPDJ&))((::PBYTE)hIl2Cpp + LEJFBFMMPEC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LEJFBFMMPEC OPMCAOHKLII(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LEJFBFMMPEC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LEJFBFMMPEC_OPMCAOHKLII_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LEJFBFMMPEC OPMCAOHKLII_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LEJFBFMMPEC CCPFNEJPEPE)
	{
		return ((::LEJFBFMMPEC(*)(::FlatBuffers::ByteBuffer*, ::LEJFBFMMPEC))((::PBYTE)hIl2Cpp + LEJFBFMMPEC_OPMCAOHKLII_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MGGHFDEMPDJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MGGHFDEMPDJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + LEJFBFMMPEC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

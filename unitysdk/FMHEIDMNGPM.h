#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MPAGHDNKNBC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FMHEIDMNGPM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define FMHEIDMNGPM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define FMHEIDMNGPM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x807D30)
#define FMHEIDMNGPM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FMHEIDMNGPM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x807D20)
#define FMHEIDMNGPM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x807D70)
#define FMHEIDMNGPM_MKPGDPOLLCB_1_OFFSET UNITYSDK_OFFSET(0x168C1680)
#define FMHEIDMNGPM_MKPGDPOLLCB_OFFSET UNITYSDK_OFFSET(0x168C1610)
#define FMHEIDMNGPM___INIT_OFFSET UNITYSDK_OFFSET(0x807D00)

inline static constexpr unsigned int FMHEIDMNGPM_TypeDefinitionIndex = 17385;

struct alignas(8) FMHEIDMNGPM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHEIDMNGPM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMHEIDMNGPM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MPAGHDNKNBC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPAGHDNKNBC&))((::PBYTE)hIl2Cpp + FMHEIDMNGPM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MPAGHDNKNBC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MPAGHDNKNBC&, ::System::Int32&))((::PBYTE)hIl2Cpp + FMHEIDMNGPM_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::FMHEIDMNGPM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMHEIDMNGPM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMHEIDMNGPM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHEIDMNGPM_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::FMHEIDMNGPM MKPGDPOLLCB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FMHEIDMNGPM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FMHEIDMNGPM_MKPGDPOLLCB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FMHEIDMNGPM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::FMHEIDMNGPM MKPGDPOLLCB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::FMHEIDMNGPM CCPFNEJPEPE)
	{
		return ((::FMHEIDMNGPM(*)(::FlatBuffers::ByteBuffer*, ::FMHEIDMNGPM))((::PBYTE)hIl2Cpp + FMHEIDMNGPM_MKPGDPOLLCB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

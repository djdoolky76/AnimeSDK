#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IKIKFGMLIMB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BMFMLIBJCFA_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define BMFMLIBJCFA_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define BMFMLIBJCFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x830C90)
#define BMFMLIBJCFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BMFMLIBJCFA_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x830CD0)
#define BMFMLIBJCFA_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x830CE0)
#define BMFMLIBJCFA_LLNACGFNPKD_1_OFFSET UNITYSDK_OFFSET(0x1796CCB0)
#define BMFMLIBJCFA_LLNACGFNPKD_OFFSET UNITYSDK_OFFSET(0x1796CC50)
#define BMFMLIBJCFA___INIT_OFFSET UNITYSDK_OFFSET(0x830C70)

inline static constexpr unsigned int BMFMLIBJCFA_TypeDefinitionIndex = 12687;

struct alignas(8) BMFMLIBJCFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFMLIBJCFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMFMLIBJCFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BMFMLIBJCFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMFMLIBJCFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMFMLIBJCFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IKIKFGMLIMB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IKIKFGMLIMB&, ::System::Int32&))((::PBYTE)hIl2Cpp + BMFMLIBJCFA_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::BMFMLIBJCFA LLNACGFNPKD(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::BMFMLIBJCFA CCPFNEJPEPE)
	{
		return ((::BMFMLIBJCFA(*)(::FlatBuffers::ByteBuffer*, ::BMFMLIBJCFA))((::PBYTE)hIl2Cpp + BMFMLIBJCFA_LLNACGFNPKD_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::BMFMLIBJCFA LLNACGFNPKD_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BMFMLIBJCFA(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BMFMLIBJCFA_LLNACGFNPKD_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IKIKFGMLIMB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IKIKFGMLIMB&))((::PBYTE)hIl2Cpp + BMFMLIBJCFA_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFMLIBJCFA_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMFMLIBJCFA_IGEMJOIFLJN_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JEMEAJJBMJF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDEFKHEPJFD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CDEFKHEPJFD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CDEFKHEPJFD_FFBNBJOACCL_1_OFFSET UNITYSDK_OFFSET(0x179730A0)
#define CDEFKHEPJFD_FFBNBJOACCL_OFFSET UNITYSDK_OFFSET(0x17973030)
#define CDEFKHEPJFD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8311F0)
#define CDEFKHEPJFD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDEFKHEPJFD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x831230)
#define CDEFKHEPJFD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x831240)
#define CDEFKHEPJFD___INIT_OFFSET UNITYSDK_OFFSET(0x8311D0)

inline static constexpr unsigned int CDEFKHEPJFD_TypeDefinitionIndex = 11848;

struct alignas(8) CDEFKHEPJFD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEFKHEPJFD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDEFKHEPJFD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CDEFKHEPJFD FFBNBJOACCL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDEFKHEPJFD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDEFKHEPJFD_FFBNBJOACCL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::CDEFKHEPJFD FFBNBJOACCL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CDEFKHEPJFD CCPFNEJPEPE)
	{
		return ((::CDEFKHEPJFD(*)(::FlatBuffers::ByteBuffer*, ::CDEFKHEPJFD))((::PBYTE)hIl2Cpp + CDEFKHEPJFD_FFBNBJOACCL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::CDEFKHEPJFD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDEFKHEPJFD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDEFKHEPJFD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JEMEAJJBMJF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEMEAJJBMJF&))((::PBYTE)hIl2Cpp + CDEFKHEPJFD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JEMEAJJBMJF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JEMEAJJBMJF&, ::System::Int32&))((::PBYTE)hIl2Cpp + CDEFKHEPJFD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEFKHEPJFD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDEFKHEPJFD_ELHEGLOJKPK_OFFSET))(this);
	}
};

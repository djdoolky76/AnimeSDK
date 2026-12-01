#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MMNAIFEKLHJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MMAMIIIBFJI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define MMAMIIIBFJI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define MMAMIIIBFJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92BCB0)
#define MMAMIIIBFJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MMAMIIIBFJI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92BCA0)
#define MMAMIIIBFJI_NHJENEPPLMI_1_OFFSET UNITYSDK_OFFSET(0x1E779650)
#define MMAMIIIBFJI_NHJENEPPLMI_OFFSET UNITYSDK_OFFSET(0x1E7795E0)
#define MMAMIIIBFJI___INIT_OFFSET UNITYSDK_OFFSET(0x92BC80)

inline static constexpr unsigned int MMAMIIIBFJI_TypeDefinitionIndex = 14287;

struct alignas(8) MMAMIIIBFJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAMIIIBFJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMAMIIIBFJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MMNAIFEKLHJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MMNAIFEKLHJ&))((::PBYTE)hIl2Cpp + MMAMIIIBFJI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::MMAMIIIBFJI NHJENEPPLMI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMAMIIIBFJI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMAMIIIBFJI_NHJENEPPLMI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAMIIIBFJI_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAMIIIBFJI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::MMAMIIIBFJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MMAMIIIBFJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MMAMIIIBFJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MMAMIIIBFJI NHJENEPPLMI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::MMAMIIIBFJI CCPFNEJPEPE)
	{
		return ((::MMAMIIIBFJI(*)(::FlatBuffers::ByteBuffer*, ::MMAMIIIBFJI))((::PBYTE)hIl2Cpp + MMAMIIIBFJI_NHJENEPPLMI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

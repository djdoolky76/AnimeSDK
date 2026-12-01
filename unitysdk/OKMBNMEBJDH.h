#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DPNLOCENIBD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKMBNMEBJDH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKMBNMEBJDH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKMBNMEBJDH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89FC80)
#define OKMBNMEBJDH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKMBNMEBJDH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89FCC0)
#define OKMBNMEBJDH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89FC70)
#define OKMBNMEBJDH_JPBENMANGOP_1_OFFSET UNITYSDK_OFFSET(0x1D80A1E0)
#define OKMBNMEBJDH_JPBENMANGOP_OFFSET UNITYSDK_OFFSET(0x1D80A040)
#define OKMBNMEBJDH___INIT_OFFSET UNITYSDK_OFFSET(0x89FC50)

inline static constexpr unsigned int OKMBNMEBJDH_TypeDefinitionIndex = 16965;

struct alignas(8) OKMBNMEBJDH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMBNMEBJDH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMBNMEBJDH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OKMBNMEBJDH JPBENMANGOP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKMBNMEBJDH CCPFNEJPEPE)
	{
		return ((::OKMBNMEBJDH(*)(::FlatBuffers::ByteBuffer*, ::OKMBNMEBJDH))((::PBYTE)hIl2Cpp + OKMBNMEBJDH_JPBENMANGOP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMBNMEBJDH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DPNLOCENIBD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPNLOCENIBD&))((::PBYTE)hIl2Cpp + OKMBNMEBJDH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKMBNMEBJDH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::OKMBNMEBJDH JPBENMANGOP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKMBNMEBJDH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMBNMEBJDH_JPBENMANGOP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::OKMBNMEBJDH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKMBNMEBJDH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKMBNMEBJDH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DPNLOCENIBD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DPNLOCENIBD&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKMBNMEBJDH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

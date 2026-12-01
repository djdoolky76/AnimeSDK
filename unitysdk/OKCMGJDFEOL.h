#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MKKFHDNCDGK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OKCMGJDFEOL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OKCMGJDFEOL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OKCMGJDFEOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x966F00)
#define OKCMGJDFEOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OKCMGJDFEOL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x966EF0)
#define OKCMGJDFEOL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x966EE0)
#define OKCMGJDFEOL_KPMBFGLGGLI_1_OFFSET UNITYSDK_OFFSET(0x1F72BBA0)
#define OKCMGJDFEOL_KPMBFGLGGLI_OFFSET UNITYSDK_OFFSET(0x1F72BAA0)
#define OKCMGJDFEOL___INIT_OFFSET UNITYSDK_OFFSET(0x966EC0)

inline static constexpr unsigned int OKCMGJDFEOL_TypeDefinitionIndex = 14414;

struct alignas(8) OKCMGJDFEOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCMGJDFEOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKCMGJDFEOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OKCMGJDFEOL KPMBFGLGGLI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OKCMGJDFEOL CCPFNEJPEPE)
	{
		return ((::OKCMGJDFEOL(*)(::FlatBuffers::ByteBuffer*, ::OKCMGJDFEOL))((::PBYTE)hIl2Cpp + OKCMGJDFEOL_KPMBFGLGGLI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCMGJDFEOL_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OKCMGJDFEOL KPMBFGLGGLI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKCMGJDFEOL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKCMGJDFEOL_KPMBFGLGGLI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::MKKFHDNCDGK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKKFHDNCDGK&))((::PBYTE)hIl2Cpp + OKCMGJDFEOL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::MKKFHDNCDGK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MKKFHDNCDGK&, ::System::Int32&))((::PBYTE)hIl2Cpp + OKCMGJDFEOL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::OKCMGJDFEOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OKCMGJDFEOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OKCMGJDFEOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OKCMGJDFEOL_ELHEGLOJKPK_OFFSET))(this);
	}
};

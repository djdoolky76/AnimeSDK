#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NBDGAGIBMKJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KBKOGIHPGGD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KBKOGIHPGGD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KBKOGIHPGGD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82DC30)
#define KBKOGIHPGGD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBKOGIHPGGD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82DC10)
#define KBKOGIHPGGD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82DC20)
#define KBKOGIHPGGD_KNHHLPFEOMJ_1_OFFSET UNITYSDK_OFFSET(0x178289A0)
#define KBKOGIHPGGD_KNHHLPFEOMJ_OFFSET UNITYSDK_OFFSET(0x178288A0)
#define KBKOGIHPGGD___INIT_OFFSET UNITYSDK_OFFSET(0x82DBF0)

inline static constexpr unsigned int KBKOGIHPGGD_TypeDefinitionIndex = 11095;

struct alignas(8) KBKOGIHPGGD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKOGIHPGGD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBKOGIHPGGD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NBDGAGIBMKJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NBDGAGIBMKJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + KBKOGIHPGGD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KBKOGIHPGGD KNHHLPFEOMJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KBKOGIHPGGD CCPFNEJPEPE)
	{
		return ((::KBKOGIHPGGD(*)(::FlatBuffers::ByteBuffer*, ::KBKOGIHPGGD))((::PBYTE)hIl2Cpp + KBKOGIHPGGD_KNHHLPFEOMJ_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKOGIHPGGD_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NBDGAGIBMKJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NBDGAGIBMKJ&))((::PBYTE)hIl2Cpp + KBKOGIHPGGD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBKOGIHPGGD_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::KBKOGIHPGGD KNHHLPFEOMJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBKOGIHPGGD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBKOGIHPGGD_KNHHLPFEOMJ_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KBKOGIHPGGD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBKOGIHPGGD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBKOGIHPGGD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

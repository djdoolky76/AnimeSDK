#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/ADCADNEEHCI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KFNLHDPIEIG_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KFNLHDPIEIG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KFNLHDPIEIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x85D690)
#define KFNLHDPIEIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KFNLHDPIEIG_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x85D680)
#define KFNLHDPIEIG_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x85D6D0)
#define KFNLHDPIEIG_JDFBPNONABN_1_OFFSET UNITYSDK_OFFSET(0x18D5D180)
#define KFNLHDPIEIG_JDFBPNONABN_OFFSET UNITYSDK_OFFSET(0x18D5D0E0)
#define KFNLHDPIEIG___INIT_OFFSET UNITYSDK_OFFSET(0x85D660)

inline static constexpr unsigned int KFNLHDPIEIG_TypeDefinitionIndex = 13530;

struct alignas(8) KFNLHDPIEIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNLHDPIEIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFNLHDPIEIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNLHDPIEIG_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::ADCADNEEHCI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ADCADNEEHCI&, ::System::Int32&))((::PBYTE)hIl2Cpp + KFNLHDPIEIG_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KFNLHDPIEIG JDFBPNONABN(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KFNLHDPIEIG CCPFNEJPEPE)
	{
		return ((::KFNLHDPIEIG(*)(::FlatBuffers::ByteBuffer*, ::KFNLHDPIEIG))((::PBYTE)hIl2Cpp + KFNLHDPIEIG_JDFBPNONABN_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::KFNLHDPIEIG JDFBPNONABN_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFNLHDPIEIG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFNLHDPIEIG_JDFBPNONABN_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::KFNLHDPIEIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KFNLHDPIEIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KFNLHDPIEIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::ADCADNEEHCI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::ADCADNEEHCI&))((::PBYTE)hIl2Cpp + KFNLHDPIEIG_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFNLHDPIEIG_IGEMJOIFLJN_OFFSET))(this);
	}
};

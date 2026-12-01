#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NPCBPLHGJDI.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CCCLPMNLONO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CCCLPMNLONO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CCCLPMNLONO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define CCCLPMNLONO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CCCLPMNLONO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x84EAC0)
#define CCCLPMNLONO_KDALGGPBGLP_1_OFFSET UNITYSDK_OFFSET(0x185FFAB0)
#define CCCLPMNLONO_KDALGGPBGLP_OFFSET UNITYSDK_OFFSET(0x185FFA60)
#define CCCLPMNLONO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CCCLPMNLONO_TypeDefinitionIndex = 16317;

struct alignas(8) CCCLPMNLONO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCCLPMNLONO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCCLPMNLONO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NPCBPLHGJDI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NPCBPLHGJDI&))((::PBYTE)hIl2Cpp + CCCLPMNLONO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CCCLPMNLONO KDALGGPBGLP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCCLPMNLONO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCCLPMNLONO_KDALGGPBGLP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CCCLPMNLONO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CCCLPMNLONO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCCLPMNLONO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::String* GJAIDBBKNBF, ::NPCBPLHGJDI& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::NPCBPLHGJDI&, ::System::Int32&))((::PBYTE)hIl2Cpp + CCCLPMNLONO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCCLPMNLONO_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::CCCLPMNLONO KDALGGPBGLP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CCCLPMNLONO CCPFNEJPEPE)
	{
		return ((::CCCLPMNLONO(*)(::FlatBuffers::ByteBuffer*, ::CCCLPMNLONO))((::PBYTE)hIl2Cpp + CCCLPMNLONO_KDALGGPBGLP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

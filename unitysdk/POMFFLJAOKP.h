#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OEAOJMADJPA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define POMFFLJAOKP_AAFGDONAHPL_1_OFFSET UNITYSDK_OFFSET(0x1DA3BCA0)
#define POMFFLJAOKP_AAFGDONAHPL_OFFSET UNITYSDK_OFFSET(0x1DA3BC30)
#define POMFFLJAOKP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define POMFFLJAOKP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define POMFFLJAOKP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A5100)
#define POMFFLJAOKP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define POMFFLJAOKP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A5140)
#define POMFFLJAOKP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A5150)
#define POMFFLJAOKP___INIT_OFFSET UNITYSDK_OFFSET(0x8A50E0)

inline static constexpr unsigned int POMFFLJAOKP_TypeDefinitionIndex = 12647;

struct alignas(8) POMFFLJAOKP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + POMFFLJAOKP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POMFFLJAOKP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + POMFFLJAOKP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::POMFFLJAOKP AAFGDONAHPL(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POMFFLJAOKP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POMFFLJAOKP_AAFGDONAHPL_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::POMFFLJAOKP AAFGDONAHPL_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::POMFFLJAOKP CCPFNEJPEPE)
	{
		return ((::POMFFLJAOKP(*)(::FlatBuffers::ByteBuffer*, ::POMFFLJAOKP))((::PBYTE)hIl2Cpp + POMFFLJAOKP_AAFGDONAHPL_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OEAOJMADJPA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEAOJMADJPA&))((::PBYTE)hIl2Cpp + POMFFLJAOKP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::POMFFLJAOKP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::POMFFLJAOKP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + POMFFLJAOKP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OEAOJMADJPA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OEAOJMADJPA&, ::System::Int32&))((::PBYTE)hIl2Cpp + POMFFLJAOKP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + POMFFLJAOKP_IGEMJOIFLJN_OFFSET))(this);
	}
};

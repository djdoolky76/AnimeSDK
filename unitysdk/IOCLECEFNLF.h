#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KGICDFODPDP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IOCLECEFNLF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IOCLECEFNLF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IOCLECEFNLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A210)
#define IOCLECEFNLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOCLECEFNLF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A250)
#define IOCLECEFNLF_KIEDDIPLFED_1_OFFSET UNITYSDK_OFFSET(0x16952680)
#define IOCLECEFNLF_KIEDDIPLFED_OFFSET UNITYSDK_OFFSET(0x16952610)
#define IOCLECEFNLF___INIT_OFFSET UNITYSDK_OFFSET(0x80A1F0)

inline static constexpr unsigned int IOCLECEFNLF_TypeDefinitionIndex = 17743;

struct alignas(8) IOCLECEFNLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCLECEFNLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOCLECEFNLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IOCLECEFNLF KIEDDIPLFED(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOCLECEFNLF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOCLECEFNLF_KIEDDIPLFED_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCLECEFNLF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::IOCLECEFNLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOCLECEFNLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOCLECEFNLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KGICDFODPDP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KGICDFODPDP&))((::PBYTE)hIl2Cpp + IOCLECEFNLF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOCLECEFNLF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IOCLECEFNLF KIEDDIPLFED_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IOCLECEFNLF CCPFNEJPEPE)
	{
		return ((::IOCLECEFNLF(*)(::FlatBuffers::ByteBuffer*, ::IOCLECEFNLF))((::PBYTE)hIl2Cpp + IOCLECEFNLF_KIEDDIPLFED_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

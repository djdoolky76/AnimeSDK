#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FOOJLGCEMMO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NIKHHHFLMHL_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NIKHHHFLMHL_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NIKHHHFLMHL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4430)
#define NIKHHHFLMHL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NIKHHHFLMHL_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A4480)
#define NIKHHHFLMHL_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4470)
#define NIKHHHFLMHL_KMIDDNKNLJI_1_OFFSET UNITYSDK_OFFSET(0x1DA111D0)
#define NIKHHHFLMHL_KMIDDNKNLJI_OFFSET UNITYSDK_OFFSET(0x1DA11170)
#define NIKHHHFLMHL___INIT_OFFSET UNITYSDK_OFFSET(0x8A4410)

inline static constexpr unsigned int NIKHHHFLMHL_TypeDefinitionIndex = 15585;

struct alignas(8) NIKHHHFLMHL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKHHHFLMHL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIKHHHFLMHL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FOOJLGCEMMO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOOJLGCEMMO&))((::PBYTE)hIl2Cpp + NIKHHHFLMHL_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKHHHFLMHL_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::NIKHHHFLMHL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NIKHHHFLMHL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIKHHHFLMHL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NIKHHHFLMHL KMIDDNKNLJI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NIKHHHFLMHL CCPFNEJPEPE)
	{
		return ((::NIKHHHFLMHL(*)(::FlatBuffers::ByteBuffer*, ::NIKHHHFLMHL))((::PBYTE)hIl2Cpp + NIKHHHFLMHL_KMIDDNKNLJI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::NIKHHHFLMHL KMIDDNKNLJI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NIKHHHFLMHL(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NIKHHHFLMHL_KMIDDNKNLJI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKHHHFLMHL_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FOOJLGCEMMO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FOOJLGCEMMO&, ::System::Int32&))((::PBYTE)hIl2Cpp + NIKHHHFLMHL_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

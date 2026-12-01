#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HKKENBLGLBC.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ODGOMIIJINN_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ODGOMIIJINN_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ODGOMIIJINN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x92D380)
#define ODGOMIIJINN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ODGOMIIJINN_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x92D370)
#define ODGOMIIJINN_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x92D360)
#define ODGOMIIJINN_NKCENJFCJAI_1_OFFSET UNITYSDK_OFFSET(0x1E7B7F60)
#define ODGOMIIJINN_NKCENJFCJAI_OFFSET UNITYSDK_OFFSET(0x1E7B7EF0)
#define ODGOMIIJINN___INIT_OFFSET UNITYSDK_OFFSET(0x92D340)

inline static constexpr unsigned int ODGOMIIJINN_TypeDefinitionIndex = 14440;

struct alignas(8) ODGOMIIJINN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODGOMIIJINN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODGOMIIJINN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ODGOMIIJINN_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HKKENBLGLBC& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HKKENBLGLBC&, ::System::Int32&))((::PBYTE)hIl2Cpp + ODGOMIIJINN_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::ODGOMIIJINN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODGOMIIJINN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODGOMIIJINN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HKKENBLGLBC& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HKKENBLGLBC&))((::PBYTE)hIl2Cpp + ODGOMIIJINN_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ODGOMIIJINN NKCENJFCJAI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ODGOMIIJINN(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ODGOMIIJINN_NKCENJFCJAI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::ODGOMIIJINN NKCENJFCJAI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ODGOMIIJINN CCPFNEJPEPE)
	{
		return ((::ODGOMIIJINN(*)(::FlatBuffers::ByteBuffer*, ::ODGOMIIJINN))((::PBYTE)hIl2Cpp + ODGOMIIJINN_NKCENJFCJAI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ODGOMIIJINN_ELHEGLOJKPK_OFFSET))(this);
	}
};

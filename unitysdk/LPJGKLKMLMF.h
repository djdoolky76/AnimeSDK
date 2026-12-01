#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LLLFPLGEOAL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LPJGKLKMLMF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LPJGKLKMLMF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LPJGKLKMLMF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857960)
#define LPJGKLKMLMF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LPJGKLKMLMF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8579A0)
#define LPJGKLKMLMF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8579B0)
#define LPJGKLKMLMF_KIFICOKALKB_1_OFFSET UNITYSDK_OFFSET(0x18C3AFA0)
#define LPJGKLKMLMF_KIFICOKALKB_OFFSET UNITYSDK_OFFSET(0x18C3AF00)
#define LPJGKLKMLMF___INIT_OFFSET UNITYSDK_OFFSET(0x857940)

inline static constexpr unsigned int LPJGKLKMLMF_TypeDefinitionIndex = 17469;

struct alignas(8) LPJGKLKMLMF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJGKLKMLMF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPJGKLKMLMF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LPJGKLKMLMF KIFICOKALKB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LPJGKLKMLMF CCPFNEJPEPE)
	{
		return ((::LPJGKLKMLMF(*)(::FlatBuffers::ByteBuffer*, ::LPJGKLKMLMF))((::PBYTE)hIl2Cpp + LPJGKLKMLMF_KIFICOKALKB_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::LPJGKLKMLMF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPJGKLKMLMF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPJGKLKMLMF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LPJGKLKMLMF KIFICOKALKB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LPJGKLKMLMF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LPJGKLKMLMF_KIFICOKALKB_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LLLFPLGEOAL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLLFPLGEOAL&))((::PBYTE)hIl2Cpp + LPJGKLKMLMF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJGKLKMLMF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LLLFPLGEOAL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LLLFPLGEOAL&, ::System::Int32&))((::PBYTE)hIl2Cpp + LPJGKLKMLMF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJGKLKMLMF_IGEMJOIFLJN_OFFSET))(this);
	}
};

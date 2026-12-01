#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KCPPAICJHLD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NDEOCPDICKE_AEJFOAAEHKM_1_OFFSET UNITYSDK_OFFSET(0x18C4EB30)
#define NDEOCPDICKE_AEJFOAAEHKM_OFFSET UNITYSDK_OFFSET(0x18C4EAC0)
#define NDEOCPDICKE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NDEOCPDICKE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NDEOCPDICKE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x857F00)
#define NDEOCPDICKE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NDEOCPDICKE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x857EF0)
#define NDEOCPDICKE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x857EE0)
#define NDEOCPDICKE___INIT_OFFSET UNITYSDK_OFFSET(0x857EC0)

inline static constexpr unsigned int NDEOCPDICKE_TypeDefinitionIndex = 17613;

struct alignas(8) NDEOCPDICKE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEOCPDICKE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDEOCPDICKE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NDEOCPDICKE AEJFOAAEHKM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NDEOCPDICKE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDEOCPDICKE_AEJFOAAEHKM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEOCPDICKE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NDEOCPDICKE AEJFOAAEHKM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NDEOCPDICKE CCPFNEJPEPE)
	{
		return ((::NDEOCPDICKE(*)(::FlatBuffers::ByteBuffer*, ::NDEOCPDICKE))((::PBYTE)hIl2Cpp + NDEOCPDICKE_AEJFOAAEHKM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDEOCPDICKE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KCPPAICJHLD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KCPPAICJHLD&, ::System::Int32&))((::PBYTE)hIl2Cpp + NDEOCPDICKE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KCPPAICJHLD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KCPPAICJHLD&))((::PBYTE)hIl2Cpp + NDEOCPDICKE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::NDEOCPDICKE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NDEOCPDICKE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDEOCPDICKE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

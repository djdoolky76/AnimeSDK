#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KDNLEDPOFNE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NPMFHKDIGJI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NPMFHKDIGJI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NPMFHKDIGJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93CD00)
#define NPMFHKDIGJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPMFHKDIGJI_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x93CD50)
#define NPMFHKDIGJI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93CD40)
#define NPMFHKDIGJI_PIPFNJKAINM_1_OFFSET UNITYSDK_OFFSET(0x1EDAF3D0)
#define NPMFHKDIGJI_PIPFNJKAINM_OFFSET UNITYSDK_OFFSET(0x1EDAF110)
#define NPMFHKDIGJI___INIT_OFFSET UNITYSDK_OFFSET(0x93CCE0)

inline static constexpr unsigned int NPMFHKDIGJI_TypeDefinitionIndex = 16886;

struct alignas(8) NPMFHKDIGJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMFHKDIGJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPMFHKDIGJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NPMFHKDIGJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPMFHKDIGJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPMFHKDIGJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::NPMFHKDIGJI PIPFNJKAINM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NPMFHKDIGJI CCPFNEJPEPE)
	{
		return ((::NPMFHKDIGJI(*)(::FlatBuffers::ByteBuffer*, ::NPMFHKDIGJI))((::PBYTE)hIl2Cpp + NPMFHKDIGJI_PIPFNJKAINM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMFHKDIGJI_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPMFHKDIGJI_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KDNLEDPOFNE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KDNLEDPOFNE&, ::System::Int32&))((::PBYTE)hIl2Cpp + NPMFHKDIGJI_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KDNLEDPOFNE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KDNLEDPOFNE&))((::PBYTE)hIl2Cpp + NPMFHKDIGJI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NPMFHKDIGJI PIPFNJKAINM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPMFHKDIGJI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPMFHKDIGJI_PIPFNJKAINM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

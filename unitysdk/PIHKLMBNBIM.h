#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JFBKEKIHBHK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PIHKLMBNBIM_DEEDMNBFIOP_1_OFFSET UNITYSDK_OFFSET(0x1D91E3E0)
#define PIHKLMBNBIM_DEEDMNBFIOP_OFFSET UNITYSDK_OFFSET(0x1D91E340)
#define PIHKLMBNBIM_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PIHKLMBNBIM_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PIHKLMBNBIM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A32B0)
#define PIHKLMBNBIM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIHKLMBNBIM_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A32A0)
#define PIHKLMBNBIM_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A3290)
#define PIHKLMBNBIM___INIT_OFFSET UNITYSDK_OFFSET(0x8A3270)

inline static constexpr unsigned int PIHKLMBNBIM_TypeDefinitionIndex = 13665;

struct alignas(8) PIHKLMBNBIM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHKLMBNBIM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIHKLMBNBIM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHKLMBNBIM_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JFBKEKIHBHK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JFBKEKIHBHK&))((::PBYTE)hIl2Cpp + PIHKLMBNBIM_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 CMAIFCKPPBP, ::System::Int32 IMNKGEPBKMB, ::JFBKEKIHBHK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::JFBKEKIHBHK&, ::System::Int32&))((::PBYTE)hIl2Cpp + PIHKLMBNBIM_IANIECCBACE_OFFSET))(this, CMAIFCKPPBP, IMNKGEPBKMB, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PIHKLMBNBIM DEEDMNBFIOP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PIHKLMBNBIM CCPFNEJPEPE)
	{
		return ((::PIHKLMBNBIM(*)(::FlatBuffers::ByteBuffer*, ::PIHKLMBNBIM))((::PBYTE)hIl2Cpp + PIHKLMBNBIM_DEEDMNBFIOP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHKLMBNBIM_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PIHKLMBNBIM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIHKLMBNBIM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIHKLMBNBIM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PIHKLMBNBIM DEEDMNBFIOP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIHKLMBNBIM(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIHKLMBNBIM_DEEDMNBFIOP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

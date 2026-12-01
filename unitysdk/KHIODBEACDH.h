#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HHBFCFFHBHO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHIODBEACDH_BPCNLENDNHG_1_OFFSET UNITYSDK_OFFSET(0x18918CD0)
#define KHIODBEACDH_BPCNLENDNHG_OFFSET UNITYSDK_OFFSET(0x18918C60)
#define KHIODBEACDH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KHIODBEACDH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KHIODBEACDH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852F30)
#define KHIODBEACDH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KHIODBEACDH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x852F20)
#define KHIODBEACDH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852F70)
#define KHIODBEACDH___INIT_OFFSET UNITYSDK_OFFSET(0x852F00)

inline static constexpr unsigned int KHIODBEACDH_TypeDefinitionIndex = 9839;

struct alignas(8) KHIODBEACDH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIODBEACDH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHIODBEACDH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HHBFCFFHBHO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HHBFCFFHBHO&))((::PBYTE)hIl2Cpp + KHIODBEACDH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HHBFCFFHBHO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HHBFCFFHBHO&, ::System::Int32&))((::PBYTE)hIl2Cpp + KHIODBEACDH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::KHIODBEACDH BPCNLENDNHG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHIODBEACDH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHIODBEACDH_BPCNLENDNHG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::KHIODBEACDH BPCNLENDNHG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KHIODBEACDH CCPFNEJPEPE)
	{
		return ((::KHIODBEACDH(*)(::FlatBuffers::ByteBuffer*, ::KHIODBEACDH))((::PBYTE)hIl2Cpp + KHIODBEACDH_BPCNLENDNHG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::KHIODBEACDH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KHIODBEACDH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHIODBEACDH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIODBEACDH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHIODBEACDH_ELHEGLOJKPK_OFFSET))(this);
	}
};

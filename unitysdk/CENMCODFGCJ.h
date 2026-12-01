#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PBJJAOGCILK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CENMCODFGCJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CENMCODFGCJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CENMCODFGCJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D6A00)
#define CENMCODFGCJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CENMCODFGCJ_HECAJMMJAEP_1_OFFSET UNITYSDK_OFFSET(0x1534A0C0)
#define CENMCODFGCJ_HECAJMMJAEP_OFFSET UNITYSDK_OFFSET(0x1534A000)
#define CENMCODFGCJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D6A40)
#define CENMCODFGCJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D6A50)
#define CENMCODFGCJ___INIT_OFFSET UNITYSDK_OFFSET(0x7D69E0)

inline static constexpr unsigned int CENMCODFGCJ_TypeDefinitionIndex = 9447;

struct alignas(8) CENMCODFGCJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CENMCODFGCJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CENMCODFGCJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::CENMCODFGCJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CENMCODFGCJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CENMCODFGCJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PBJJAOGCILK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PBJJAOGCILK&, ::System::Int32&))((::PBYTE)hIl2Cpp + CENMCODFGCJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CENMCODFGCJ HECAJMMJAEP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CENMCODFGCJ CCPFNEJPEPE)
	{
		return ((::CENMCODFGCJ(*)(::FlatBuffers::ByteBuffer*, ::CENMCODFGCJ))((::PBYTE)hIl2Cpp + CENMCODFGCJ_HECAJMMJAEP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CENMCODFGCJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::CENMCODFGCJ HECAJMMJAEP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CENMCODFGCJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CENMCODFGCJ_HECAJMMJAEP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PBJJAOGCILK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PBJJAOGCILK&))((::PBYTE)hIl2Cpp + CENMCODFGCJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CENMCODFGCJ_ELHEGLOJKPK_OFFSET))(this);
	}
};

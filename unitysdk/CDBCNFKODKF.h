#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IMBOEPHCGBA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDBCNFKODKF_CBNCMEMOOBJ_1_OFFSET UNITYSDK_OFFSET(0x190AD410)
#define CDBCNFKODKF_CBNCMEMOOBJ_OFFSET UNITYSDK_OFFSET(0x190AD3A0)
#define CDBCNFKODKF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CDBCNFKODKF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CDBCNFKODKF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86B3D0)
#define CDBCNFKODKF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDBCNFKODKF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86B410)
#define CDBCNFKODKF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86B420)
#define CDBCNFKODKF___INIT_OFFSET UNITYSDK_OFFSET(0x86B3B0)

inline static constexpr unsigned int CDBCNFKODKF_TypeDefinitionIndex = 17645;

struct alignas(8) CDBCNFKODKF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBCNFKODKF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDBCNFKODKF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::CDBCNFKODKF CBNCMEMOOBJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDBCNFKODKF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDBCNFKODKF_CBNCMEMOOBJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::CDBCNFKODKF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDBCNFKODKF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDBCNFKODKF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBCNFKODKF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::IMBOEPHCGBA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IMBOEPHCGBA&))((::PBYTE)hIl2Cpp + CDBCNFKODKF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::IMBOEPHCGBA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IMBOEPHCGBA&, ::System::Int32&))((::PBYTE)hIl2Cpp + CDBCNFKODKF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::CDBCNFKODKF CBNCMEMOOBJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CDBCNFKODKF CCPFNEJPEPE)
	{
		return ((::CDBCNFKODKF(*)(::FlatBuffers::ByteBuffer*, ::CDBCNFKODKF))((::PBYTE)hIl2Cpp + CDBCNFKODKF_CBNCMEMOOBJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDBCNFKODKF_IGEMJOIFLJN_OFFSET))(this);
	}
};

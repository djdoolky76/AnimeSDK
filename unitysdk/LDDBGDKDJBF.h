#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OIJLELPBDDD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LDDBGDKDJBF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LDDBGDKDJBF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LDDBGDKDJBF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8867F0)
#define LDDBGDKDJBF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LDDBGDKDJBF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8867E0)
#define LDDBGDKDJBF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x886830)
#define LDDBGDKDJBF_KFHHGDOEDEP_1_OFFSET UNITYSDK_OFFSET(0x1BB73FE0)
#define LDDBGDKDJBF_KFHHGDOEDEP_OFFSET UNITYSDK_OFFSET(0x1BB73F70)
#define LDDBGDKDJBF___INIT_OFFSET UNITYSDK_OFFSET(0x8867C0)

inline static constexpr unsigned int LDDBGDKDJBF_TypeDefinitionIndex = 12435;

struct alignas(8) LDDBGDKDJBF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDBGDKDJBF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDDBGDKDJBF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LDDBGDKDJBF KFHHGDOEDEP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LDDBGDKDJBF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDDBGDKDJBF_KFHHGDOEDEP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LDDBGDKDJBF KFHHGDOEDEP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LDDBGDKDJBF CCPFNEJPEPE)
	{
		return ((::LDDBGDKDJBF(*)(::FlatBuffers::ByteBuffer*, ::LDDBGDKDJBF))((::PBYTE)hIl2Cpp + LDDBGDKDJBF_KFHHGDOEDEP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::OIJLELPBDDD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OIJLELPBDDD&, ::System::Int32&))((::PBYTE)hIl2Cpp + LDDBGDKDJBF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::LDDBGDKDJBF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LDDBGDKDJBF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDDBGDKDJBF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::OIJLELPBDDD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::OIJLELPBDDD&))((::PBYTE)hIl2Cpp + LDDBGDKDJBF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDBGDKDJBF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDDBGDKDJBF_ELHEGLOJKPK_OFFSET))(this);
	}
};

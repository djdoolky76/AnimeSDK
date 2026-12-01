#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EJPGNHEMAOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IJBKOGENNEH_DMNKMHHMOCJ_1_OFFSET UNITYSDK_OFFSET(0x16376600)
#define IJBKOGENNEH_DMNKMHHMOCJ_OFFSET UNITYSDK_OFFSET(0x16376590)
#define IJBKOGENNEH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define IJBKOGENNEH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IJBKOGENNEH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7FAC50)
#define IJBKOGENNEH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IJBKOGENNEH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7FAC90)
#define IJBKOGENNEH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7FACA0)
#define IJBKOGENNEH___INIT_OFFSET UNITYSDK_OFFSET(0x7FAC30)

inline static constexpr unsigned int IJBKOGENNEH_TypeDefinitionIndex = 16051;

struct alignas(8) IJBKOGENNEH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJBKOGENNEH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJBKOGENNEH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IJBKOGENNEH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IJBKOGENNEH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJBKOGENNEH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::IJBKOGENNEH DMNKMHHMOCJ(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IJBKOGENNEH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IJBKOGENNEH_DMNKMHHMOCJ_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::EJPGNHEMAOH& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJPGNHEMAOH&, ::System::Int32&))((::PBYTE)hIl2Cpp + IJBKOGENNEH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJBKOGENNEH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::EJPGNHEMAOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::EJPGNHEMAOH&))((::PBYTE)hIl2Cpp + IJBKOGENNEH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::IJBKOGENNEH DMNKMHHMOCJ_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IJBKOGENNEH CCPFNEJPEPE)
	{
		return ((::IJBKOGENNEH(*)(::FlatBuffers::ByteBuffer*, ::IJBKOGENNEH))((::PBYTE)hIl2Cpp + IJBKOGENNEH_DMNKMHHMOCJ_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IJBKOGENNEH_ELHEGLOJKPK_OFFSET))(this);
	}
};

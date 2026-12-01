#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AKNINGGBMKL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EJIIGIKJKLF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define EJIIGIKJKLF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EJIIGIKJKLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7ABAF0)
#define EJIIGIKJKLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJIIGIKJKLF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7ABAE0)
#define EJIIGIKJKLF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7ABB30)
#define EJIIGIKJKLF_JGBOLPCDKOK_1_OFFSET UNITYSDK_OFFSET(0x145AD180)
#define EJIIGIKJKLF_JGBOLPCDKOK_OFFSET UNITYSDK_OFFSET(0x145AD120)
#define EJIIGIKJKLF___INIT_OFFSET UNITYSDK_OFFSET(0x7ABAC0)

inline static constexpr unsigned int EJIIGIKJKLF_TypeDefinitionIndex = 14799;

struct alignas(8) EJIIGIKJKLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIIGIKJKLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJIIGIKJKLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AKNINGGBMKL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKNINGGBMKL&, ::System::Int32&))((::PBYTE)hIl2Cpp + EJIIGIKJKLF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::EJIIGIKJKLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJIIGIKJKLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJIIGIKJKLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AKNINGGBMKL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AKNINGGBMKL&))((::PBYTE)hIl2Cpp + EJIIGIKJKLF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIIGIKJKLF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EJIIGIKJKLF JGBOLPCDKOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EJIIGIKJKLF CCPFNEJPEPE)
	{
		return ((::EJIIGIKJKLF(*)(::FlatBuffers::ByteBuffer*, ::EJIIGIKJKLF))((::PBYTE)hIl2Cpp + EJIIGIKJKLF_JGBOLPCDKOK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJIIGIKJKLF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::EJIIGIKJKLF JGBOLPCDKOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJIIGIKJKLF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJIIGIKJKLF_JGBOLPCDKOK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

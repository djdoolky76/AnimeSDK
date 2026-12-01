#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/HMJAPIEOJLD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NOMCDDCMGEJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NOMCDDCMGEJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NOMCDDCMGEJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A25F0)
#define NOMCDDCMGEJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOMCDDCMGEJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A2630)
#define NOMCDDCMGEJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A2640)
#define NOMCDDCMGEJ_JMPDJPMLMCO_1_OFFSET UNITYSDK_OFFSET(0x1D90A440)
#define NOMCDDCMGEJ_JMPDJPMLMCO_OFFSET UNITYSDK_OFFSET(0x1D90A3D0)
#define NOMCDDCMGEJ___INIT_OFFSET UNITYSDK_OFFSET(0x8A25D0)

inline static constexpr unsigned int NOMCDDCMGEJ_TypeDefinitionIndex = 14791;

struct alignas(8) NOMCDDCMGEJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOMCDDCMGEJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOMCDDCMGEJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NOMCDDCMGEJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOMCDDCMGEJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOMCDDCMGEJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::HMJAPIEOJLD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HMJAPIEOJLD&))((::PBYTE)hIl2Cpp + NOMCDDCMGEJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::HMJAPIEOJLD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HMJAPIEOJLD&, ::System::Int32&))((::PBYTE)hIl2Cpp + NOMCDDCMGEJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOMCDDCMGEJ_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NOMCDDCMGEJ JMPDJPMLMCO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOMCDDCMGEJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOMCDDCMGEJ_JMPDJPMLMCO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOMCDDCMGEJ_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::NOMCDDCMGEJ JMPDJPMLMCO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NOMCDDCMGEJ CCPFNEJPEPE)
	{
		return ((::NOMCDDCMGEJ(*)(::FlatBuffers::ByteBuffer*, ::NOMCDDCMGEJ))((::PBYTE)hIl2Cpp + NOMCDDCMGEJ_JMPDJPMLMCO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

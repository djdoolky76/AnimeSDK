#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KOLMNPANHCG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DLCDLDONFCF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define DLCDLDONFCF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define DLCDLDONFCF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x86BC50)
#define DLCDLDONFCF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLCDLDONFCF_HPFLMOFBNIA_1_OFFSET UNITYSDK_OFFSET(0x190C0830)
#define DLCDLDONFCF_HPFLMOFBNIA_OFFSET UNITYSDK_OFFSET(0x190C07C0)
#define DLCDLDONFCF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x86BC90)
#define DLCDLDONFCF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x86BCA0)
#define DLCDLDONFCF___INIT_OFFSET UNITYSDK_OFFSET(0x86BC30)

inline static constexpr unsigned int DLCDLDONFCF_TypeDefinitionIndex = 12819;

struct alignas(8) DLCDLDONFCF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCDLDONFCF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLCDLDONFCF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KOLMNPANHCG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KOLMNPANHCG&))((::PBYTE)hIl2Cpp + DLCDLDONFCF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::DLCDLDONFCF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLCDLDONFCF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLCDLDONFCF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DLCDLDONFCF HPFLMOFBNIA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLCDLDONFCF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLCDLDONFCF_HPFLMOFBNIA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KOLMNPANHCG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KOLMNPANHCG&, ::System::Int32&))((::PBYTE)hIl2Cpp + DLCDLDONFCF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCDLDONFCF_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCDLDONFCF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::DLCDLDONFCF HPFLMOFBNIA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::DLCDLDONFCF CCPFNEJPEPE)
	{
		return ((::DLCDLDONFCF(*)(::FlatBuffers::ByteBuffer*, ::DLCDLDONFCF))((::PBYTE)hIl2Cpp + DLCDLDONFCF_HPFLMOFBNIA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

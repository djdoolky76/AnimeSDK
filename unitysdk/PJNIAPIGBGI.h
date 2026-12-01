#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AJNFPOBEAFN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PJNIAPIGBGI_ECIGNFFKKOK_1_OFFSET UNITYSDK_OFFSET(0x1EDC6E50)
#define PJNIAPIGBGI_ECIGNFFKKOK_OFFSET UNITYSDK_OFFSET(0x1EDC6DE0)
#define PJNIAPIGBGI_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PJNIAPIGBGI_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PJNIAPIGBGI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x93D910)
#define PJNIAPIGBGI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PJNIAPIGBGI_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x93D950)
#define PJNIAPIGBGI___INIT_OFFSET UNITYSDK_OFFSET(0x93D8F0)

inline static constexpr unsigned int PJNIAPIGBGI_TypeDefinitionIndex = 15088;

struct alignas(8) PJNIAPIGBGI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJNIAPIGBGI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJNIAPIGBGI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AJNFPOBEAFN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AJNFPOBEAFN&))((::PBYTE)hIl2Cpp + PJNIAPIGBGI_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJNIAPIGBGI_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PJNIAPIGBGI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJNIAPIGBGI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJNIAPIGBGI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJNIAPIGBGI_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PJNIAPIGBGI ECIGNFFKKOK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PJNIAPIGBGI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PJNIAPIGBGI_ECIGNFFKKOK_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PJNIAPIGBGI ECIGNFFKKOK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PJNIAPIGBGI CCPFNEJPEPE)
	{
		return ((::PJNIAPIGBGI(*)(::FlatBuffers::ByteBuffer*, ::PJNIAPIGBGI))((::PBYTE)hIl2Cpp + PJNIAPIGBGI_ECIGNFFKKOK_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

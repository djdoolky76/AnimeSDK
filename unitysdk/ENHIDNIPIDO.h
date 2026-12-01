#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KPKKKKGGBOK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENHIDNIPIDO_CIMBHHIFILB_1_OFFSET UNITYSDK_OFFSET(0x16DE1490)
#define ENHIDNIPIDO_CIMBHHIFILB_OFFSET UNITYSDK_OFFSET(0x16DE1420)
#define ENHIDNIPIDO_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define ENHIDNIPIDO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define ENHIDNIPIDO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x816E20)
#define ENHIDNIPIDO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENHIDNIPIDO_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x816E10)
#define ENHIDNIPIDO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x816E00)
#define ENHIDNIPIDO___INIT_OFFSET UNITYSDK_OFFSET(0x816DE0)

inline static constexpr unsigned int ENHIDNIPIDO_TypeDefinitionIndex = 12577;

struct alignas(8) ENHIDNIPIDO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHIDNIPIDO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENHIDNIPIDO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::ENHIDNIPIDO CIMBHHIFILB(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENHIDNIPIDO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENHIDNIPIDO_CIMBHHIFILB_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHIDNIPIDO_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHIDNIPIDO_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::KPKKKKGGBOK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPKKKKGGBOK&))((::PBYTE)hIl2Cpp + ENHIDNIPIDO_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ENHIDNIPIDO CIMBHHIFILB_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::ENHIDNIPIDO CCPFNEJPEPE)
	{
		return ((::ENHIDNIPIDO(*)(::FlatBuffers::ByteBuffer*, ::ENHIDNIPIDO))((::PBYTE)hIl2Cpp + ENHIDNIPIDO_CIMBHHIFILB_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::KPKKKKGGBOK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPKKKKGGBOK&, ::System::Int32&))((::PBYTE)hIl2Cpp + ENHIDNIPIDO_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::ENHIDNIPIDO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENHIDNIPIDO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENHIDNIPIDO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LNANODKEHDO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JHAPKMPMNND_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define JHAPKMPMNND_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define JHAPKMPMNND_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x821FA0)
#define JHAPKMPMNND_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JHAPKMPMNND_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x821FE0)
#define JHAPKMPMNND_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x821FF0)
#define JHAPKMPMNND_JOABDBNIKEK_1_OFFSET UNITYSDK_OFFSET(0x17441EE0)
#define JHAPKMPMNND_JOABDBNIKEK_OFFSET UNITYSDK_OFFSET(0x17441E80)
#define JHAPKMPMNND___INIT_OFFSET UNITYSDK_OFFSET(0x821F80)

inline static constexpr unsigned int JHAPKMPMNND_TypeDefinitionIndex = 9950;

struct alignas(8) JHAPKMPMNND
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAPKMPMNND_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHAPKMPMNND___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JHAPKMPMNND FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHAPKMPMNND(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHAPKMPMNND_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::LNANODKEHDO& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LNANODKEHDO&, ::System::Int32&))((::PBYTE)hIl2Cpp + JHAPKMPMNND_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAPKMPMNND_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::LNANODKEHDO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LNANODKEHDO&))((::PBYTE)hIl2Cpp + JHAPKMPMNND_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHAPKMPMNND_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::JHAPKMPMNND JOABDBNIKEK(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JHAPKMPMNND CCPFNEJPEPE)
	{
		return ((::JHAPKMPMNND(*)(::FlatBuffers::ByteBuffer*, ::JHAPKMPMNND))((::PBYTE)hIl2Cpp + JHAPKMPMNND_JOABDBNIKEK_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JHAPKMPMNND JOABDBNIKEK_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JHAPKMPMNND(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JHAPKMPMNND_JOABDBNIKEK_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

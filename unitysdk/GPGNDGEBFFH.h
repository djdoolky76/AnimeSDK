#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JFCDCLHCBEG.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPGNDGEBFFH_CPIBLCGJCCH_1_OFFSET UNITYSDK_OFFSET(0x1822C1A0)
#define GPGNDGEBFFH_CPIBLCGJCCH_OFFSET UNITYSDK_OFFSET(0x1822C130)
#define GPGNDGEBFFH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GPGNDGEBFFH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GPGNDGEBFFH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x848930)
#define GPGNDGEBFFH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GPGNDGEBFFH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x848970)
#define GPGNDGEBFFH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x848980)
#define GPGNDGEBFFH___INIT_OFFSET UNITYSDK_OFFSET(0x848910)

inline static constexpr unsigned int GPGNDGEBFFH_TypeDefinitionIndex = 15092;

struct alignas(8) GPGNDGEBFFH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGNDGEBFFH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPGNDGEBFFH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GPGNDGEBFFH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPGNDGEBFFH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPGNDGEBFFH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JFCDCLHCBEG& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JFCDCLHCBEG&, ::System::Int32&))((::PBYTE)hIl2Cpp + GPGNDGEBFFH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGNDGEBFFH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGNDGEBFFH_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::GPGNDGEBFFH CPIBLCGJCCH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GPGNDGEBFFH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPGNDGEBFFH_CPIBLCGJCCH_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JFCDCLHCBEG& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JFCDCLHCBEG&))((::PBYTE)hIl2Cpp + GPGNDGEBFFH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::GPGNDGEBFFH CPIBLCGJCCH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GPGNDGEBFFH CCPFNEJPEPE)
	{
		return ((::GPGNDGEBFFH(*)(::FlatBuffers::ByteBuffer*, ::GPGNDGEBFFH))((::PBYTE)hIl2Cpp + GPGNDGEBFFH_CPIBLCGJCCH_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

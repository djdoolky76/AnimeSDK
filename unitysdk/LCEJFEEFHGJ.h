#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PIBLJACGJJD.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LCEJFEEFHGJ_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LCEJFEEFHGJ_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LCEJFEEFHGJ_FAFIFGINJJG_1_OFFSET UNITYSDK_OFFSET(0x149749F0)
#define LCEJFEEFHGJ_FAFIFGINJJG_OFFSET UNITYSDK_OFFSET(0x14974980)
#define LCEJFEEFHGJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7B7C20)
#define LCEJFEEFHGJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LCEJFEEFHGJ_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7B7C60)
#define LCEJFEEFHGJ_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7B7C10)
#define LCEJFEEFHGJ___INIT_OFFSET UNITYSDK_OFFSET(0x7B7BF0)

inline static constexpr unsigned int LCEJFEEFHGJ_TypeDefinitionIndex = 11725;

struct alignas(8) LCEJFEEFHGJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEJFEEFHGJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCEJFEEFHGJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEJFEEFHGJ_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::PIBLJACGJJD& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PIBLJACGJJD&))((::PBYTE)hIl2Cpp + LCEJFEEFHGJ_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::LCEJFEEFHGJ FAFIFGINJJG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCEJFEEFHGJ(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCEJFEEFHGJ_FAFIFGINJJG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::LCEJFEEFHGJ FAFIFGINJJG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LCEJFEEFHGJ CCPFNEJPEPE)
	{
		return ((::LCEJFEEFHGJ(*)(::FlatBuffers::ByteBuffer*, ::LCEJFEEFHGJ))((::PBYTE)hIl2Cpp + LCEJFEEFHGJ_FAFIFGINJJG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	::LCEJFEEFHGJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LCEJFEEFHGJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LCEJFEEFHGJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::PIBLJACGJJD& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PIBLJACGJJD&, ::System::Int32&))((::PBYTE)hIl2Cpp + LCEJFEEFHGJ_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCEJFEEFHGJ_ELHEGLOJKPK_OFFSET))(this);
	}
};

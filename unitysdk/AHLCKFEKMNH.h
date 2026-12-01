#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/DFKGPLPBMBB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AHLCKFEKMNH_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define AHLCKFEKMNH_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AHLCKFEKMNH_FIMEKHFMEEI_1_OFFSET UNITYSDK_OFFSET(0x15275800)
#define AHLCKFEKMNH_FIMEKHFMEEI_OFFSET UNITYSDK_OFFSET(0x15275760)
#define AHLCKFEKMNH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7D14F0)
#define AHLCKFEKMNH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHLCKFEKMNH_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x7D14E0)
#define AHLCKFEKMNH_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7D14D0)
#define AHLCKFEKMNH___INIT_OFFSET UNITYSDK_OFFSET(0x7D14B0)

inline static constexpr unsigned int AHLCKFEKMNH_TypeDefinitionIndex = 12282;

struct alignas(8) AHLCKFEKMNH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLCKFEKMNH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHLCKFEKMNH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::AHLCKFEKMNH FIMEKHFMEEI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AHLCKFEKMNH CCPFNEJPEPE)
	{
		return ((::AHLCKFEKMNH(*)(::FlatBuffers::ByteBuffer*, ::AHLCKFEKMNH))((::PBYTE)hIl2Cpp + AHLCKFEKMNH_FIMEKHFMEEI_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AHLCKFEKMNH FIMEKHFMEEI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHLCKFEKMNH(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHLCKFEKMNH_FIMEKHFMEEI_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLCKFEKMNH_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHLCKFEKMNH_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::DFKGPLPBMBB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DFKGPLPBMBB&))((::PBYTE)hIl2Cpp + AHLCKFEKMNH_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::DFKGPLPBMBB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::DFKGPLPBMBB&, ::System::Int32&))((::PBYTE)hIl2Cpp + AHLCKFEKMNH_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::AHLCKFEKMNH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHLCKFEKMNH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHLCKFEKMNH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

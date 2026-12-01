#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FPEIEHNLMAJ.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PODEHFMAFJE_BMMGOIIJNPP_1_OFFSET UNITYSDK_OFFSET(0x1D562FB0)
#define PODEHFMAFJE_BMMGOIIJNPP_OFFSET UNITYSDK_OFFSET(0x1D562F40)
#define PODEHFMAFJE_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PODEHFMAFJE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PODEHFMAFJE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89CD90)
#define PODEHFMAFJE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PODEHFMAFJE_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89CDD0)
#define PODEHFMAFJE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89CD80)
#define PODEHFMAFJE___INIT_OFFSET UNITYSDK_OFFSET(0x89CD60)

inline static constexpr unsigned int PODEHFMAFJE_TypeDefinitionIndex = 14367;

struct alignas(8) PODEHFMAFJE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PODEHFMAFJE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PODEHFMAFJE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PODEHFMAFJE_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FPEIEHNLMAJ& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FPEIEHNLMAJ&))((::PBYTE)hIl2Cpp + PODEHFMAFJE_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PODEHFMAFJE_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PODEHFMAFJE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PODEHFMAFJE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PODEHFMAFJE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FPEIEHNLMAJ& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FPEIEHNLMAJ&, ::System::Int32&))((::PBYTE)hIl2Cpp + PODEHFMAFJE_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::PODEHFMAFJE BMMGOIIJNPP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PODEHFMAFJE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PODEHFMAFJE_BMMGOIIJNPP_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	static ::PODEHFMAFJE BMMGOIIJNPP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PODEHFMAFJE CCPFNEJPEPE)
	{
		return ((::PODEHFMAFJE(*)(::FlatBuffers::ByteBuffer*, ::PODEHFMAFJE))((::PBYTE)hIl2Cpp + PODEHFMAFJE_BMMGOIIJNPP_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

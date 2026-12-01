#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/NHONPMFDIKL.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OMCMFJJNBLF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define OMCMFJJNBLF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define OMCMFJJNBLF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x887780)
#define OMCMFJJNBLF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OMCMFJJNBLF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x887760)
#define OMCMFJJNBLF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x887770)
#define OMCMFJJNBLF_KGNHIDGHDPE_1_OFFSET UNITYSDK_OFFSET(0x1BB99C90)
#define OMCMFJJNBLF_KGNHIDGHDPE_OFFSET UNITYSDK_OFFSET(0x1BB99990)
#define OMCMFJJNBLF___INIT_OFFSET UNITYSDK_OFFSET(0x887740)

inline static constexpr unsigned int OMCMFJJNBLF_TypeDefinitionIndex = 10560;

struct alignas(8) OMCMFJJNBLF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMCMFJJNBLF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMCMFJJNBLF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OMCMFJJNBLF KGNHIDGHDPE(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::OMCMFJJNBLF CCPFNEJPEPE)
	{
		return ((::OMCMFJJNBLF(*)(::FlatBuffers::ByteBuffer*, ::OMCMFJJNBLF))((::PBYTE)hIl2Cpp + OMCMFJJNBLF_KGNHIDGHDPE_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::NHONPMFDIKL& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHONPMFDIKL&, ::System::Int32&))((::PBYTE)hIl2Cpp + OMCMFJJNBLF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMCMFJJNBLF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::OMCMFJJNBLF KGNHIDGHDPE_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMCMFJJNBLF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMCMFJJNBLF_KGNHIDGHDPE_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::NHONPMFDIKL& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::NHONPMFDIKL&))((::PBYTE)hIl2Cpp + OMCMFJJNBLF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OMCMFJJNBLF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMCMFJJNBLF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMCMFJJNBLF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMCMFJJNBLF_ELHEGLOJKPK_OFFSET))(this);
	}
};

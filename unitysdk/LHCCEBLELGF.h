#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AFBMFIBBBGK.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LHCCEBLELGF_EFLGBNAPNEA_1_OFFSET UNITYSDK_OFFSET(0x1D5270D0)
#define LHCCEBLELGF_EFLGBNAPNEA_OFFSET UNITYSDK_OFFSET(0x1D527060)
#define LHCCEBLELGF_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define LHCCEBLELGF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define LHCCEBLELGF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x89B600)
#define LHCCEBLELGF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LHCCEBLELGF_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x89B640)
#define LHCCEBLELGF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x89B650)
#define LHCCEBLELGF___INIT_OFFSET UNITYSDK_OFFSET(0x89B5E0)

inline static constexpr unsigned int LHCCEBLELGF_TypeDefinitionIndex = 12709;

struct alignas(8) LHCCEBLELGF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCCEBLELGF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHCCEBLELGF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::LHCCEBLELGF EFLGBNAPNEA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LHCCEBLELGF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHCCEBLELGF_EFLGBNAPNEA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::LHCCEBLELGF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LHCCEBLELGF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHCCEBLELGF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AFBMFIBBBGK& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFBMFIBBBGK&, ::System::Int32&))((::PBYTE)hIl2Cpp + LHCCEBLELGF_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCCEBLELGF_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AFBMFIBBBGK& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AFBMFIBBBGK&))((::PBYTE)hIl2Cpp + LHCCEBLELGF_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCCEBLELGF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::LHCCEBLELGF EFLGBNAPNEA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::LHCCEBLELGF CCPFNEJPEPE)
	{
		return ((::LHCCEBLELGF(*)(::FlatBuffers::ByteBuffer*, ::LHCCEBLELGF))((::PBYTE)hIl2Cpp + LHCCEBLELGF_EFLGBNAPNEA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

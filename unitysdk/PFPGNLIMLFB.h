#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/BOMKIFBBCGA.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PFPGNLIMLFB_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define PFPGNLIMLFB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define PFPGNLIMLFB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x844BB0)
#define PFPGNLIMLFB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PFPGNLIMLFB_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x844BA0)
#define PFPGNLIMLFB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x844BF0)
#define PFPGNLIMLFB_MBLADMAJBJG_1_OFFSET UNITYSDK_OFFSET(0x180A4BA0)
#define PFPGNLIMLFB_MBLADMAJBJG_OFFSET UNITYSDK_OFFSET(0x180A4B30)
#define PFPGNLIMLFB___INIT_OFFSET UNITYSDK_OFFSET(0x844B80)

inline static constexpr unsigned int PFPGNLIMLFB_TypeDefinitionIndex = 16038;

struct alignas(8) PFPGNLIMLFB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPGNLIMLFB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFPGNLIMLFB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::BOMKIFBBCGA& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BOMKIFBBCGA&, ::System::Int32&))((::PBYTE)hIl2Cpp + PFPGNLIMLFB_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPGNLIMLFB_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	::PFPGNLIMLFB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFPGNLIMLFB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFPGNLIMLFB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PFPGNLIMLFB MBLADMAJBJG(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PFPGNLIMLFB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PFPGNLIMLFB_MBLADMAJBJG_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::BOMKIFBBCGA& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BOMKIFBBCGA&))((::PBYTE)hIl2Cpp + PFPGNLIMLFB_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPGNLIMLFB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::PFPGNLIMLFB MBLADMAJBJG_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::PFPGNLIMLFB CCPFNEJPEPE)
	{
		return ((::PFPGNLIMLFB(*)(::FlatBuffers::ByteBuffer*, ::PFPGNLIMLFB))((::PBYTE)hIl2Cpp + PFPGNLIMLFB_MBLADMAJBJG_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

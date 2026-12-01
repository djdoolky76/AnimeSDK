#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CDEACNNICHN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HANLLENPFAD_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define HANLLENPFAD_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HANLLENPFAD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x809970)
#define HANLLENPFAD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HANLLENPFAD_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x809960)
#define HANLLENPFAD_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x809950)
#define HANLLENPFAD_JLMPELCCDOC_1_OFFSET UNITYSDK_OFFSET(0x1693E910)
#define HANLLENPFAD_JLMPELCCDOC_OFFSET UNITYSDK_OFFSET(0x1693E870)
#define HANLLENPFAD___INIT_OFFSET UNITYSDK_OFFSET(0x809930)

inline static constexpr unsigned int HANLLENPFAD_TypeDefinitionIndex = 11362;

struct alignas(8) HANLLENPFAD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HANLLENPFAD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HANLLENPFAD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HANLLENPFAD_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CDEACNNICHN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDEACNNICHN&))((::PBYTE)hIl2Cpp + HANLLENPFAD_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CDEACNNICHN& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CDEACNNICHN&, ::System::Int32&))((::PBYTE)hIl2Cpp + HANLLENPFAD_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::HANLLENPFAD JLMPELCCDOC(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HANLLENPFAD CCPFNEJPEPE)
	{
		return ((::HANLLENPFAD(*)(::FlatBuffers::ByteBuffer*, ::HANLLENPFAD))((::PBYTE)hIl2Cpp + HANLLENPFAD_JLMPELCCDOC_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HANLLENPFAD_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::HANLLENPFAD JLMPELCCDOC_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HANLLENPFAD(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HANLLENPFAD_JLMPELCCDOC_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::HANLLENPFAD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HANLLENPFAD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HANLLENPFAD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};

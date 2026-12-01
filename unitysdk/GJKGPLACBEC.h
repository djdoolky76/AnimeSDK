#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/JMIDKPHENLE.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GJKGPLACBEC_CJPHDIANKDM_1_OFFSET UNITYSDK_OFFSET(0x178014C0)
#define GJKGPLACBEC_CJPHDIANKDM_OFFSET UNITYSDK_OFFSET(0x17801450)
#define GJKGPLACBEC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define GJKGPLACBEC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GJKGPLACBEC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x82C790)
#define GJKGPLACBEC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GJKGPLACBEC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x82C7D0)
#define GJKGPLACBEC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x82C780)
#define GJKGPLACBEC___INIT_OFFSET UNITYSDK_OFFSET(0x82C760)

inline static constexpr unsigned int GJKGPLACBEC_TypeDefinitionIndex = 11108;

struct alignas(8) GJKGPLACBEC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKGPLACBEC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJKGPLACBEC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GJKGPLACBEC CJPHDIANKDM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJKGPLACBEC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJKGPLACBEC_CJPHDIANKDM_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::JMIDKPHENLE& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMIDKPHENLE&))((::PBYTE)hIl2Cpp + GJKGPLACBEC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKGPLACBEC_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GJKGPLACBEC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GJKGPLACBEC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GJKGPLACBEC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJKGPLACBEC_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::JMIDKPHENLE& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::JMIDKPHENLE&, ::System::Int32&))((::PBYTE)hIl2Cpp + GJKGPLACBEC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	static ::GJKGPLACBEC CJPHDIANKDM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GJKGPLACBEC CCPFNEJPEPE)
	{
		return ((::GJKGPLACBEC(*)(::FlatBuffers::ByteBuffer*, ::GJKGPLACBEC))((::PBYTE)hIl2Cpp + GJKGPLACBEC_CJPHDIANKDM_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

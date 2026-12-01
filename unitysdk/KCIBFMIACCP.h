#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/AGCOAGIDGGP.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KCIBFMIACCP_CPGGGCFNMJP_1_OFFSET UNITYSDK_OFFSET(0x1695FC40)
#define KCIBFMIACCP_CPGGGCFNMJP_OFFSET UNITYSDK_OFFSET(0x1695F940)
#define KCIBFMIACCP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define KCIBFMIACCP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define KCIBFMIACCP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x80A950)
#define KCIBFMIACCP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KCIBFMIACCP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x80A940)
#define KCIBFMIACCP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x80A990)
#define KCIBFMIACCP___INIT_OFFSET UNITYSDK_OFFSET(0x80A920)

inline static constexpr unsigned int KCIBFMIACCP_TypeDefinitionIndex = 14688;

struct alignas(8) KCIBFMIACCP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIBFMIACCP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCIBFMIACCP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::KCIBFMIACCP CPGGGCFNMJP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::KCIBFMIACCP CCPFNEJPEPE)
	{
		return ((::KCIBFMIACCP(*)(::FlatBuffers::ByteBuffer*, ::KCIBFMIACCP))((::PBYTE)hIl2Cpp + KCIBFMIACCP_CPGGGCFNMJP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::AGCOAGIDGGP& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AGCOAGIDGGP&, ::System::Int32&))((::PBYTE)hIl2Cpp + KCIBFMIACCP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::KCIBFMIACCP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCIBFMIACCP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCIBFMIACCP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::AGCOAGIDGGP& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::AGCOAGIDGGP&))((::PBYTE)hIl2Cpp + KCIBFMIACCP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIBFMIACCP_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCIBFMIACCP_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::KCIBFMIACCP CPGGGCFNMJP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCIBFMIACCP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCIBFMIACCP_CPGGGCFNMJP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};

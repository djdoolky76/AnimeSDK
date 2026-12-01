#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FKNDMIAFEJB.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NMGHHCPCOCP_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define NMGHHCPCOCP_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define NMGHHCPCOCP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8A4540)
#define NMGHHCPCOCP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NMGHHCPCOCP_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x8A4580)
#define NMGHHCPCOCP_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x8A4530)
#define NMGHHCPCOCP_OFBHCDDIAFA_1_OFFSET UNITYSDK_OFFSET(0x1DA13120)
#define NMGHHCPCOCP_OFBHCDDIAFA_OFFSET UNITYSDK_OFFSET(0x1DA130B0)
#define NMGHHCPCOCP___INIT_OFFSET UNITYSDK_OFFSET(0x8A4510)

inline static constexpr unsigned int NMGHHCPCOCP_TypeDefinitionIndex = 11372;

struct alignas(8) NMGHHCPCOCP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGHHCPCOCP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMGHHCPCOCP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGHHCPCOCP_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::NMGHHCPCOCP OFBHCDDIAFA(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMGHHCPCOCP(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMGHHCPCOCP_OFBHCDDIAFA_OFFSET))(AAAJLJLBBDI);
	}
	*/

	/*
	::NMGHHCPCOCP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NMGHHCPCOCP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NMGHHCPCOCP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::FKNDMIAFEJB& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FKNDMIAFEJB&))((::PBYTE)hIl2Cpp + NMGHHCPCOCP_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::NMGHHCPCOCP OFBHCDDIAFA_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::NMGHHCPCOCP CCPFNEJPEPE)
	{
		return ((::NMGHHCPCOCP(*)(::FlatBuffers::ByteBuffer*, ::NMGHHCPCOCP))((::PBYTE)hIl2Cpp + NMGHHCPCOCP_OFBHCDDIAFA_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGHHCPCOCP_ELHEGLOJKPK_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::FKNDMIAFEJB& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::FKNDMIAFEJB&, ::System::Int32&))((::PBYTE)hIl2Cpp + NMGHHCPCOCP_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}
};

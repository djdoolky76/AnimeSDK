#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CBIOJBCPBJF.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CJMBPNOLDCC_EKFGDFFEMPD_OFFSET UNITYSDK_OFFSET(0x79B770)
#define CJMBPNOLDCC_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define CJMBPNOLDCC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x8066A0)
#define CJMBPNOLDCC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJMBPNOLDCC_IANIECCBACE_OFFSET UNITYSDK_OFFSET(0x806690)
#define CJMBPNOLDCC_IEIHNNJFNOI_1_OFFSET UNITYSDK_OFFSET(0x1689CF40)
#define CJMBPNOLDCC_IEIHNNJFNOI_OFFSET UNITYSDK_OFFSET(0x1689CED0)
#define CJMBPNOLDCC_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x806680)
#define CJMBPNOLDCC___INIT_OFFSET UNITYSDK_OFFSET(0x806660)

inline static constexpr unsigned int CJMBPNOLDCC_TypeDefinitionIndex = 17954;

struct alignas(8) CJMBPNOLDCC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMBPNOLDCC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJMBPNOLDCC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean EKFGDFFEMPD(::System::Int32 NGPKCPFNILA, ::CBIOJBCPBJF& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CBIOJBCPBJF&))((::PBYTE)hIl2Cpp + CJMBPNOLDCC_EKFGDFFEMPD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CJMBPNOLDCC IEIHNNJFNOI(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJMBPNOLDCC(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJMBPNOLDCC_IEIHNNJFNOI_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMBPNOLDCC_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMBPNOLDCC_IGEMJOIFLJN_OFFSET))(this);
	}

	::System::Boolean IANIECCBACE(::System::Int32 GJAIDBBKNBF, ::CBIOJBCPBJF& HNKPIJBBEMN, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CBIOJBCPBJF&, ::System::Int32&))((::PBYTE)hIl2Cpp + CJMBPNOLDCC_IANIECCBACE_OFFSET))(this, GJAIDBBKNBF, HNKPIJBBEMN, BIOCAHKFBAA);
	}

	/*
	::CJMBPNOLDCC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJMBPNOLDCC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJMBPNOLDCC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::CJMBPNOLDCC IEIHNNJFNOI_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::CJMBPNOLDCC CCPFNEJPEPE)
	{
		return ((::CJMBPNOLDCC(*)(::FlatBuffers::ByteBuffer*, ::CJMBPNOLDCC))((::PBYTE)hIl2Cpp + CJMBPNOLDCC_IEIHNNJFNOI_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/
};

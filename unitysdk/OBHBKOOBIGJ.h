#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/AssetPath.h"

class MGBFOMBCAML;
namespace System { class Object; }

#define OBHBKOOBIGJ_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x4E7250)
#define OBHBKOOBIGJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x4E7240)
#define OBHBKOOBIGJ_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0xC952F70)
#define OBHBKOOBIGJ_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0xC952DE0)
#define OBHBKOOBIGJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x4E71F0)
#define OBHBKOOBIGJ_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x4E7330)
#define OBHBKOOBIGJ_JOPKNCCMJKA_OFFSET UNITYSDK_OFFSET(0x4E7310)
#define OBHBKOOBIGJ_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x4E72B0)
#define OBHBKOOBIGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x4E71C0)

inline static constexpr unsigned int OBHBKOOBIGJ_TypeDefinitionIndex = 61244;

struct alignas(4) OBHBKOOBIGJ
{
	::System::UInt32 FMJNOHJDNFN; // 0x10
	::System::UInt32 FFMFNPANGLP; // 0x14

	::System::Void _ctor(::MGBFOMBCAML* GFJDLGPFGGC)
	{
		return ((::System::Void(*)(::PVOID, ::MGBFOMBCAML*))((::PBYTE)hIl2Cpp + OBHBKOOBIGJ__CTOR_OFFSET))(this, GFJDLGPFGGC);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHBKOOBIGJ_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OBHBKOOBIGJ_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	/*
	::System::Boolean Equals_1(::OBHBKOOBIGJ AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OBHBKOOBIGJ))((::PBYTE)hIl2Cpp + OBHBKOOBIGJ_EQUALS_1_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHBKOOBIGJ_KFOEDOONLKE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::OBHBKOOBIGJ GOGJODBCPHH, ::OBHBKOOBIGJ LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::OBHBKOOBIGJ, ::OBHBKOOBIGJ))((::PBYTE)hIl2Cpp + OBHBKOOBIGJ_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::Foundation::AssetPath JOPKNCCMJKA()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHBKOOBIGJ_JOPKNCCMJKA_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OBHBKOOBIGJ_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::OBHBKOOBIGJ GOGJODBCPHH, ::OBHBKOOBIGJ LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::OBHBKOOBIGJ, ::OBHBKOOBIGJ))((::PBYTE)hIl2Cpp + OBHBKOOBIGJ_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};

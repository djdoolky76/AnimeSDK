#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define ALHHHHCDMFP_AHBLOIKHCFA_OFFSET UNITYSDK_OFFSET(0x7E7520)
#define ALHHHHCDMFP_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7E75E0)
#define ALHHHHCDMFP_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x7E74B0)
#define ALHHHHCDMFP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E7450)
#define ALHHHHCDMFP_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x15B07370)
#define ALHHHHCDMFP_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x15B07200)
#define ALHHHHCDMFP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E74C0)
#define ALHHHHCDMFP_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x7E7580)
#define ALHHHHCDMFP_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7E7660)
#define ALHHHHCDMFP_OMEIPMBIDBA_OFFSET UNITYSDK_OFFSET(0x7E76C0)
#define ALHHHHCDMFP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E7510)
#define ALHHHHCDMFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B070C0)
#define ALHHHHCDMFP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E7440)

inline static constexpr unsigned int ALHHHHCDMFP_TypeDefinitionIndex = 83268;

struct alignas(4) ALHHHHCDMFP
{
	static ::ALHHHHCDMFP* StaticGet_PAJFIBDFCFJ()
	{
		return (::ALHHHHCDMFP*)Il2CppClass::FromTypeDefinitionIndex(ALHHHHCDMFP_TypeDefinitionIndex)->GetStaticField(0xB4C0);
	}
	::System::Int32 GMCEOMEEMEK; // 0x10
	::System::UInt32 PPEGPNBHIKI; // 0x14

	::System::Void _ctor(::System::Int32 GFEINEFFIMI, ::System::UInt32 ANAFEBODOKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + ALHHHHCDMFP__CTOR_OFFSET))(this, GFEINEFFIMI, ANAFEBODOKA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALHHHHCDMFP__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::ALHHHHCDMFP AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ALHHHHCDMFP))((::PBYTE)hIl2Cpp + ALHHHHCDMFP_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ALHHHHCDMFP_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHHHHCDMFP_GETHASHCODE_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHHHHCDMFP_TOSTRING_OFFSET))(this);
	}

	::System::Boolean AHBLOIKHCFA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHHHHCDMFP_AHBLOIKHCFA_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ALHHHHCDMFP_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHHHHCDMFP_BAFJFFOCDAC_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::ALHHHHCDMFP GOGJODBCPHH, ::ALHHHHCDMFP LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::ALHHHHCDMFP, ::ALHHHHCDMFP))((::PBYTE)hIl2Cpp + ALHHHHCDMFP_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALHHHHCDMFP_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean OMEIPMBIDBA(::System::Int32 GFEINEFFIMI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ALHHHHCDMFP_OMEIPMBIDBA_OFFSET))(this, GFEINEFFIMI);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::ALHHHHCDMFP GOGJODBCPHH, ::ALHHHHCDMFP LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::ALHHHHCDMFP, ::ALHHHHCDMFP))((::PBYTE)hIl2Cpp + ALHHHHCDMFP_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/
};

#pragma once
#include "unitysdk/unitysdk.h"

class NIKKNNDDPKG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define HEEMBEMCBNB_HHEKMBDEGGJ_OFFSET UNITYSDK_OFFSET(0x16884DC0)
#define HEEMBEMCBNB_IMNLPHJHCBO_1_OFFSET UNITYSDK_OFFSET(0x16884E50)
#define HEEMBEMCBNB_IMNLPHJHCBO_OFFSET UNITYSDK_OFFSET(0x16884C40)
#define HEEMBEMCBNB_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x16884C20)
#define HEEMBEMCBNB_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x16884C10)
#define HEEMBEMCBNB_OADPGAPIDBA_OFFSET UNITYSDK_OFFSET(0x16884C00)
#define HEEMBEMCBNB_ONCREATE_OFFSET UNITYSDK_OFFSET(0x16884730)
#define HEEMBEMCBNB_ONDETACH_OFFSET UNITYSDK_OFFSET(0x16884870)
#define HEEMBEMCBNB_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x168849F0)
#define HEEMBEMCBNB_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x16884B00)
#define HEEMBEMCBNB_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x16884C30)
#define HEEMBEMCBNB__CTOR_OFFSET UNITYSDK_OFFSET(0x16884B70)

inline static constexpr unsigned int HEEMBEMCBNB_TypeDefinitionIndex = 56513;

class HEEMBEMCBNB
{
public:
	::System::Collections::Generic::List_1<::NIKKNNDDPKG*>* OGMCFIHHIEJ; // 0x28
	::System::Threading::CancellationTokenSource* JFCGMGAGFHP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEMBEMCBNB__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEMBEMCBNB_ONCREATE_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEMBEMCBNB_ONDETACH_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEMBEMCBNB_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEMBEMCBNB_ONRECYCLE_OFFSET))(this);
	}

	::System::Void OADPGAPIDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEMBEMCBNB_OADPGAPIDBA_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEMBEMCBNB_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEMBEMCBNB_MBBEMCLONGF_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEMBEMCBNB_PKBFKEOLKMJ_OFFSET))(this);
	}

	::NIKKNNDDPKG* IMNLPHJHCBO(::System::String* FHPHANJKLHB)
	{
		return ((::NIKKNNDDPKG*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HEEMBEMCBNB_IMNLPHJHCBO_OFFSET))(this, FHPHANJKLHB);
	}

	::System::Void HHEKMBDEGGJ(::NIKKNNDDPKG* PEGPMBEKHBD)
	{
		return ((::System::Void(*)(::PVOID, ::NIKKNNDDPKG*))((::PBYTE)hIl2Cpp + HEEMBEMCBNB_HHEKMBDEGGJ_OFFSET))(this, PEGPMBEKHBD);
	}

	::NIKKNNDDPKG* IMNLPHJHCBO_1(::System::Int32 EHDCPAPHGCP)
	{
		return ((::NIKKNNDDPKG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HEEMBEMCBNB_IMNLPHJHCBO_1_OFFSET))(this, EHDCPAPHGCP);
	}
};

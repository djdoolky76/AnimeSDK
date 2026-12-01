#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBCLJGKEICM;
namespace System { class Action; }

#define ECIJGOJKEMG_IOOKCAHGCEO_OFFSET UNITYSDK_OFFSET(0x17CCC0B0)
#define ECIJGOJKEMG_JKHDNDNEOAL_OFFSET UNITYSDK_OFFSET(0x17CCBED0)
#define ECIJGOJKEMG_MANNGFEMAMF_OFFSET UNITYSDK_OFFSET(0x17CCC020)
#define ECIJGOJKEMG_MIFHEOEDIGI_OFFSET UNITYSDK_OFFSET(0x17CCBFD0)
#define ECIJGOJKEMG__CTOR_OFFSET UNITYSDK_OFFSET(0x17CCBEC0)

inline static constexpr unsigned int ECIJGOJKEMG_TypeDefinitionIndex = 92890;

class ECIJGOJKEMG : public ::System::Object
{
public:
	::EBCLJGKEICM* LGJILGMPHKL; // 0x10
	::System::Action* HGIIDFHHANP; // 0x18
	::System::Boolean CHLPEKPFCOP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIJGOJKEMG__CTOR_OFFSET))(this);
	}

	::System::Void JKHDNDNEOAL(::EBCLJGKEICM* GPNFBDPKLJD)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + ECIJGOJKEMG_JKHDNDNEOAL_OFFSET))(this, GPNFBDPKLJD);
	}

	::System::Void MIFHEOEDIGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIJGOJKEMG_MIFHEOEDIGI_OFFSET))(this);
	}

	::System::Void MANNGFEMAMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIJGOJKEMG_MANNGFEMAMF_OFFSET))(this);
	}

	::System::Void IOOKCAHGCEO(::System::Action* HGIIDFHHANP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ECIJGOJKEMG_IOOKCAHGCEO_OFFSET))(this, HGIIDFHHANP);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDPPGAKHOCH.h"

class AMLegIK;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BFJELALEPBC_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x114C5B20)
#define BFJELALEPBC_EKLPCPKOFGC_OFFSET UNITYSDK_OFFSET(0x114C5BB0)
#define BFJELALEPBC_FAMFJLIMGNC_OFFSET UNITYSDK_OFFSET(0x114C5920)
#define BFJELALEPBC_HLFABAPPBBN_OFFSET UNITYSDK_OFFSET(0x114C5A90)
#define BFJELALEPBC_JAMNLDDHAOC_OFFSET UNITYSDK_OFFSET(0x114C5710)
#define BFJELALEPBC_JFPGEIFKDPM_OFFSET UNITYSDK_OFFSET(0x114C5550)
#define BFJELALEPBC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x114C54E0)
#define BFJELALEPBC_NINMILHEOFB_OFFSET UNITYSDK_OFFSET(0x114C57F0)
#define BFJELALEPBC__CCTOR_OFFSET UNITYSDK_OFFSET(0x114C5890)
#define BFJELALEPBC__CTOR_OFFSET UNITYSDK_OFFSET(0x114C5880)

inline static constexpr unsigned int BFJELALEPBC_TypeDefinitionIndex = 67516;

class BFJELALEPBC : public ::DDPPGAKHOCH
{
public:
	static ::System::Action_2<::AMLegIK*, ::System::Boolean>** StaticGet_OMEKKOILGID()
	{
		return (::System::Action_2<::AMLegIK*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BFJELALEPBC_TypeDefinitionIndex)->GetStaticField(0x32650);
	}
	::System::Boolean CBAGLGLDDGM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJELALEPBC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFJELALEPBC__CCTOR_OFFSET))();
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJELALEPBC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void JAMNLDDHAOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJELALEPBC_JAMNLDDHAOC_OFFSET))(this);
	}

	::System::Void JFPGEIFKDPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJELALEPBC_JFPGEIFKDPM_OFFSET))(this);
	}

	::System::Void NINMILHEOFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJELALEPBC_NINMILHEOFB_OFFSET))(this);
	}

	::System::Void HLFABAPPBBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJELALEPBC_HLFABAPPBBN_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJELALEPBC_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void FAMFJLIMGNC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJELALEPBC_FAMFJLIMGNC_OFFSET))(this);
	}

	::System::Void EKLPCPKOFGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJELALEPBC_EKLPCPKOFGC_OFFSET))(this);
	}
};

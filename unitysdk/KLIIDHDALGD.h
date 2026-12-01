#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class EGEBINBPABC;

#define KLIIDHDALGD_AKAFPOOHCOM_OFFSET UNITYSDK_OFFSET(0x16BA51E0)
#define KLIIDHDALGD_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x16B9FBD0)
#define KLIIDHDALGD_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x16BA5300)
#define KLIIDHDALGD_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x16BA5270)
#define KLIIDHDALGD_KNJBOBHNBCO_OFFSET UNITYSDK_OFFSET(0x16B9FB40)
#define KLIIDHDALGD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16B9F8D0)
#define KLIIDHDALGD_START_OFFSET UNITYSDK_OFFSET(0x16B9F7C0)
#define KLIIDHDALGD_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x16B9F9E0)
#define KLIIDHDALGD__CCTOR_OFFSET UNITYSDK_OFFSET(0x16BA5160)
#define KLIIDHDALGD__CTOR_OFFSET UNITYSDK_OFFSET(0x16BA5110)

inline static constexpr unsigned int KLIIDHDALGD_TypeDefinitionIndex = 42643;

class KLIIDHDALGD : public ::NDJOJFEBDBM
{
public:
	static ::EGEBINBPABC** StaticGet_INICCFMJDAI()
	{
		return (::EGEBINBPABC**)Il2CppClass::FromTypeDefinitionIndex(KLIIDHDALGD_TypeDefinitionIndex)->GetStaticField(0x3B9C0);
	}
	static ::EGEBINBPABC** StaticGet_EGGICPKLDGJ()
	{
		return (::EGEBINBPABC**)Il2CppClass::FromTypeDefinitionIndex(KLIIDHDALGD_TypeDefinitionIndex)->GetStaticField(0x3B9C8);
	}
	static ::System::Boolean* StaticGet_IFKLAMPDINK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(KLIIDHDALGD_TypeDefinitionIndex)->GetStaticField(0xDAE0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLIIDHDALGD__CCTOR_OFFSET))();
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD_START_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD_ONDESTROY_OFFSET))(this);
	}

	::System::Void WaitForFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD_WAITFORFIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void CLGJDFILACJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLIIDHDALGD_CLGJDFILACJ_OFFSET))();
	}

	static ::System::Void KNJBOBHNBCO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KLIIDHDALGD_KNJBOBHNBCO_OFFSET))();
	}

	::System::Void AKAFPOOHCOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD_AKAFPOOHCOM_OFFSET))(this);
	}

	::System::Void EGBEGGHMKPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD_EGBEGGHMKPA_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD_DGOPHPDMBAJ_OFFSET))(this);
	}
};

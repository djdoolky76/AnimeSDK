#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEDAPGJIBFI;

#define NEFALLLPHEJ_BBLAIOABMPP_OFFSET UNITYSDK_OFFSET(0x1618F740)
#define NEFALLLPHEJ_CPNICJBNPHF_OFFSET UNITYSDK_OFFSET(0x1618F830)
#define NEFALLLPHEJ_EHGLIFACIEL_OFFSET UNITYSDK_OFFSET(0x1618F840)
#define NEFALLLPHEJ_EMBPDAGFCKH_OFFSET UNITYSDK_OFFSET(0x1618F880)
#define NEFALLLPHEJ_HHEMJPDCMMP_OFFSET UNITYSDK_OFFSET(0x1618F850)
#define NEFALLLPHEJ_HLEDLNHDBGG_OFFSET UNITYSDK_OFFSET(0x1618F8A0)
#define NEFALLLPHEJ_HMHACGKEDOC_OFFSET UNITYSDK_OFFSET(0x1618F890)
#define NEFALLLPHEJ_NDHHKNDCGGE_OFFSET UNITYSDK_OFFSET(0x1618F870)
#define NEFALLLPHEJ_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1618F750)
#define NEFALLLPHEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1618F860)

inline static constexpr unsigned int NEFALLLPHEJ_TypeDefinitionIndex = 50908;

class NEFALLLPHEJ : public ::System::Object
{
public:
	::System::Int32 _JOGJFFODOIB_k__BackingField; // 0x10
	::System::Int32 _EHEBJFHEHKH_k__BackingField; // 0x14
	::System::Boolean _BLIBLHEJKOP_k__BackingField; // 0x18
	::System::Boolean _PALEBJOJFFE_k__BackingField; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFALLLPHEJ__CTOR_OFFSET))(this);
	}

	::System::Int32 BBLAIOABMPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFALLLPHEJ_BBLAIOABMPP_OFFSET))(this);
	}

	::IEDAPGJIBFI* OLCNOHFOOAE()
	{
		return ((::IEDAPGJIBFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFALLLPHEJ_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Int32 CPNICJBNPHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFALLLPHEJ_CPNICJBNPHF_OFFSET))(this);
	}

	::System::Boolean EHGLIFACIEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFALLLPHEJ_EHGLIFACIEL_OFFSET))(this);
	}

	::System::Boolean HHEMJPDCMMP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFALLLPHEJ_HHEMJPDCMMP_OFFSET))(this);
	}

	::System::Void NDHHKNDCGGE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEFALLLPHEJ_NDHHKNDCGGE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EMBPDAGFCKH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEFALLLPHEJ_EMBPDAGFCKH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HMHACGKEDOC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NEFALLLPHEJ_HMHACGKEDOC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLEDLNHDBGG(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEFALLLPHEJ_HLEDLNHDBGG_OFFSET))(this, HNKPIJBBEMN);
	}
};

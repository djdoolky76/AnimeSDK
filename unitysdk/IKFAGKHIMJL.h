#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BNKNMIMMOGK;
class HAAJINHLPAE;
class IHEEJCKKHFA;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKFAGKHIMJL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1A143950)
#define IKFAGKHIMJL_IHPKFHLMDCF_OFFSET UNITYSDK_OFFSET(0x1A1435C0)
#define IKFAGKHIMJL_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x1A143430)
#define IKFAGKHIMJL_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x1A1439E0)
#define IKFAGKHIMJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A143940)

inline static constexpr unsigned int IKFAGKHIMJL_TypeDefinitionIndex = 96302;

class IKFAGKHIMJL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IHEEJCKKHFA*>* DFCEHKPPHID; // 0x10
	::IHEEJCKKHFA* CEGMBMADLJA; // 0x18
	::System::Action* CBJNDANFJDA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKFAGKHIMJL__CTOR_OFFSET))(this);
	}

	::System::Void KIFOGJJDFGG(::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IKFAGKHIMJL_KIFOGJJDFGG_OFFSET))(this, MFJDDAMMHLM);
	}

	static ::IKFAGKHIMJL* GNKOMIEMKDG(::IHEEJCKKHFA* ODMIIFIIBDA, ::System::Collections::Generic::List_1<::IHEEJCKKHFA*>* JCCBENPHECM)
	{
		return ((::IKFAGKHIMJL*(*)(::IHEEJCKKHFA*, ::System::Collections::Generic::List_1<::IHEEJCKKHFA*>*))((::PBYTE)hIl2Cpp + IKFAGKHIMJL_GNKOMIEMKDG_OFFSET))(ODMIIFIIBDA, JCCBENPHECM);
	}

	::System::Void MHGIDGOENNI(::BNKNMIMMOGK*& FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::PVOID, ::BNKNMIMMOGK*&))((::PBYTE)hIl2Cpp + IKFAGKHIMJL_MHGIDGOENNI_OFFSET))(this, FANKJIKKAJJ);
	}

	::HAAJINHLPAE* IHPKFHLMDCF(::IHEEJCKKHFA* DIKNPAIELNE, ::System::Collections::Generic::List_1<::IHEEJCKKHFA*>* JCCBENPHECM)
	{
		return ((::HAAJINHLPAE*(*)(::PVOID, ::IHEEJCKKHFA*, ::System::Collections::Generic::List_1<::IHEEJCKKHFA*>*))((::PBYTE)hIl2Cpp + IKFAGKHIMJL_IHPKFHLMDCF_OFFSET))(this, DIKNPAIELNE, JCCBENPHECM);
	}
};

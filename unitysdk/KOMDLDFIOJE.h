#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class BNOOBDMHLGO;
class HGFEPDJDPIB;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KOMDLDFIOJE_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x167F4DA0)
#define KOMDLDFIOJE_COBEAMFBENM_OFFSET UNITYSDK_OFFSET(0x167F5520)
#define KOMDLDFIOJE_GDCOCKGHFGL_OFFSET UNITYSDK_OFFSET(0x167F5280)
#define KOMDLDFIOJE_HNPGFHPLNEL_OFFSET UNITYSDK_OFFSET(0x167F4F70)
#define KOMDLDFIOJE_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x167F4DE0)
#define KOMDLDFIOJE_ONCOOGEGHOC_OFFSET UNITYSDK_OFFSET(0x167F5130)
#define KOMDLDFIOJE_ONSTART_OFFSET UNITYSDK_OFFSET(0x167F4D60)
#define KOMDLDFIOJE_PECFINNKDKD_OFFSET UNITYSDK_OFFSET(0x167F4EE0)
#define KOMDLDFIOJE_PIFBHOLFHLF_OFFSET UNITYSDK_OFFSET(0x167F5800)
#define KOMDLDFIOJE__CTOR_OFFSET UNITYSDK_OFFSET(0x167F4ED0)

inline static constexpr unsigned int KOMDLDFIOJE_TypeDefinitionIndex = 88021;

class KOMDLDFIOJE : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMDLDFIOJE__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_ONSTART_OFFSET))(this);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void PECFINNKDKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_PECFINNKDKD_OFFSET))(this);
	}

	::System::Void HNPGFHPLNEL(::System::Action* LACNGPIHBON, ::System::Action* MFMEIHEEHAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_HNPGFHPLNEL_OFFSET))(this, LACNGPIHBON, MFMEIHEEHAM);
	}

	::System::Void ONCOOGEGHOC(::BNOOBDMHLGO* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::BNOOBDMHLGO*))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_ONCOOGEGHOC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void GDCOCKGHFGL(::System::Collections::Generic::List_1<::System::UInt32>* JBFHIDELPPJ, ::System::Action* LACNGPIHBON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Action*))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_GDCOCKGHFGL_OFFSET))(this, JBFHIDELPPJ, LACNGPIHBON);
	}

	::System::Void COBEAMFBENM(::System::Collections::Generic::List_1<::System::Int32>* PMOBJILCEFF, ::System::Action* LACNGPIHBON, ::System::Action* MFMEIHEEHAM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_COBEAMFBENM_OFFSET))(this, PMOBJILCEFF, LACNGPIHBON, MFMEIHEEHAM);
	}

	::System::Void PIFBHOLFHLF(::HGFEPDJDPIB* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::HGFEPDJDPIB*))((::PBYTE)hIl2Cpp + KOMDLDFIOJE_PIFBHOLFHLF_OFFSET))(this, KGJJFADDCOI);
	}
};

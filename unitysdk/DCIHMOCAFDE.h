#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

class CJCBAHOIIDP;
class OCONMHJKBEJ;
namespace System { class Action; }

#define DCIHMOCAFDE_AOCKICKJHHO_OFFSET UNITYSDK_OFFSET(0x1042AC30)
#define DCIHMOCAFDE_FDDCEECHEEL_OFFSET UNITYSDK_OFFSET(0x1042A7C0)
#define DCIHMOCAFDE_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x1042A710)
#define DCIHMOCAFDE_NINGGAPHMKO_OFFSET UNITYSDK_OFFSET(0x1042AA60)
#define DCIHMOCAFDE_ONSTART_OFFSET UNITYSDK_OFFSET(0x1042A6D0)
#define DCIHMOCAFDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1042A7B0)

inline static constexpr unsigned int DCIHMOCAFDE_TypeDefinitionIndex = 78525;

class DCIHMOCAFDE : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIHMOCAFDE__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIHMOCAFDE_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIHMOCAFDE_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void FDDCEECHEEL(::CJCBAHOIIDP* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CJCBAHOIIDP*))((::PBYTE)hIl2Cpp + DCIHMOCAFDE_FDDCEECHEEL_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void NINGGAPHMKO(::OCONMHJKBEJ* DDEHPDHJJDJ, ::System::Action* PJJCLAODKAD, ::System::Action* INGKPIKPCPG)
	{
		return ((::System::Void(*)(::PVOID, ::OCONMHJKBEJ*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + DCIHMOCAFDE_NINGGAPHMKO_OFFSET))(this, DDEHPDHJJDJ, PJJCLAODKAD, INGKPIKPCPG);
	}

	::System::Void AOCKICKJHHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCIHMOCAFDE_AOCKICKJHHO_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define HGBDHDPAENE_MHJOMKBBCNE_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x15C9D2C0)
#define HGBDHDPAENE_MHJOMKBBCNE_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x15C9D2B0)
#define HGBDHDPAENE_MHJOMKBBCNE_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x15C9D2D0)
#define HGBDHDPAENE_MHJOMKBBCNE__CTOR_OFFSET UNITYSDK_OFFSET(0x15C9D2A0)

inline static constexpr unsigned int HGBDHDPAENE_MHJOMKBBCNE_TypeDefinitionIndex = 71557;

class HGBDHDPAENE_MHJOMKBBCNE : public ::System::Object
{
public:
	::EFOGHJBMEJN KPDLMMINOIP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBDHDPAENE_MHJOMKBBCNE__CTOR_OFFSET))(this);
	}

	::System::Void LECLCNDMCIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBDHDPAENE_MHJOMKBBCNE_LECLCNDMCIE_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBDHDPAENE_MHJOMKBBCNE_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Action* JCOKDHFACHB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + HGBDHDPAENE_MHJOMKBBCNE_ODLFGIMHFDH_OFFSET))(this, JCOKDHFACHB);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

#define IGDJDAKBNPK_CINDMMODMOL_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x18A30B20)
#define IGDJDAKBNPK_CINDMMODMOL_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x18A30BC0)
#define IGDJDAKBNPK_CINDMMODMOL__CTOR_OFFSET UNITYSDK_OFFSET(0x18A30B10)

inline static constexpr unsigned int IGDJDAKBNPK_CINDMMODMOL_TypeDefinitionIndex = 73880;

class IGDJDAKBNPK_CINDMMODMOL : public ::System::Object
{
public:
	::Foundation::ViewObject::ViewObjectHandle NGNIFOOGJDJ; // 0x10
	::EFOGHJBMEJN KPDLMMINOIP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDJDAKBNPK_CINDMMODMOL__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDJDAKBNPK_CINDMMODMOL_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Boolean ODLFGIMHFDH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDJDAKBNPK_CINDMMODMOL_ODLFGIMHFDH_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BuddyTeamType.h"
#include "unitysdk/System/Object.h"

class MENONGBDCNM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EIPJFOGHFKO__CTOR_OFFSET UNITYSDK_OFFSET(0x19B87CD0)

inline static constexpr unsigned int EIPJFOGHFKO_TypeDefinitionIndex = 52311;

class EIPJFOGHFKO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MENONGBDCNM*>* OEOMDEIFJHK; // 0x10
	::System::Int32 EHJJBAKIGJC; // 0x18
	::System::Int32 DKAPIDHMENN; // 0x1C
	::MoleMole::Config::BuddyTeamType MNPJJFNJOHA; // 0x20
	::System::Int32 LPFHIJMBEAB; // 0x24
	::System::Int32 OIBGAJJOAPM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIPJFOGHFKO__CTOR_OFFSET))(this);
	}
};

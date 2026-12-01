#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
class FNCAJPKKGHO_IAMOLDEOOEI;
namespace MoleMole::Config { class ConfigHollowChessboard_PieceChangeStructConfig; }
namespace MoleMole::Config { class ConfigHollowChessboard_RiseOrSink; }
namespace System { class Action; }

#define FNCAJPKKGHO_NBPGJOBBBIP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17EE41C0)
#define FNCAJPKKGHO_NBPGJOBBBIP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17EE42F0)
#define FNCAJPKKGHO_NBPGJOBBBIP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17EE4350)
#define FNCAJPKKGHO_NBPGJOBBBIP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17EE4300)
#define FNCAJPKKGHO_NBPGJOBBBIP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17EE41B0)
#define FNCAJPKKGHO_NBPGJOBBBIP__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE41A0)

inline static constexpr unsigned int FNCAJPKKGHO_NBPGJOBBBIP_TypeDefinitionIndex = 58035;

class FNCAJPKKGHO_NBPGJOBBBIP : public ::System::Object
{
public:
	::System::Action* ODICOAMIMDA; // 0x10
	::MoleMole::Config::ConfigHollowChessboard_RiseOrSink* PJMHBMAEFJP; // 0x18
	::MoleMole::Config::ConfigHollowChessboard_PieceChangeStructConfig* HBJOMBHDEDL; // 0x20
	::FNCAJPKKGHO_IAMOLDEOOEI* OOMGAGHBEOA; // 0x28
	::System::Object* JDGPOCBBICN; // 0x30
	::FNCAJPKKGHO* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Single GKLKFKFMECH; // 0x44

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NBPGJOBBBIP__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NBPGJOBBBIP_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NBPGJOBBBIP_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NBPGJOBBBIP_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NBPGJOBBBIP_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_NBPGJOBBBIP_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};

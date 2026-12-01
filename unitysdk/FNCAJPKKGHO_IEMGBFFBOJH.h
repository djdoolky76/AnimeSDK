#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO_CBJLCAGINHP;
namespace MoleMole::Config { class ConfigHollowChessboard_CameraEffect; }
namespace System { class Action; }

#define FNCAJPKKGHO_IEMGBFFBOJH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x12D6B750)
#define FNCAJPKKGHO_IEMGBFFBOJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x12D6B890)
#define FNCAJPKKGHO_IEMGBFFBOJH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x12D6B8F0)
#define FNCAJPKKGHO_IEMGBFFBOJH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x12D6B8A0)
#define FNCAJPKKGHO_IEMGBFFBOJH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12D6B740)
#define FNCAJPKKGHO_IEMGBFFBOJH__CTOR_OFFSET UNITYSDK_OFFSET(0x12D6B730)

inline static constexpr unsigned int FNCAJPKKGHO_IEMGBFFBOJH_TypeDefinitionIndex = 58037;

class FNCAJPKKGHO_IEMGBFFBOJH : public ::System::Object
{
public:
	::MoleMole::Config::ConfigHollowChessboard_CameraEffect* PJMHBMAEFJP; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::System::Action* ODICOAMIMDA; // 0x20
	::FNCAJPKKGHO_CBJLCAGINHP* OOMGAGHBEOA; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IEMGBFFBOJH__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IEMGBFFBOJH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IEMGBFFBOJH_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IEMGBFFBOJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IEMGBFFBOJH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_IEMGBFFBOJH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO_NNPOEAMKIIF;
namespace MoleMole::Config { class ConfigHollowChessboard_CameraShake; }
namespace System { class Action; }

#define FNCAJPKKGHO_JOOPBANDBHL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x18501EF0)
#define FNCAJPKKGHO_JOOPBANDBHL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18502310)
#define FNCAJPKKGHO_JOOPBANDBHL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x18502370)
#define FNCAJPKKGHO_JOOPBANDBHL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x18502320)
#define FNCAJPKKGHO_JOOPBANDBHL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18501EE0)
#define FNCAJPKKGHO_JOOPBANDBHL__CTOR_OFFSET UNITYSDK_OFFSET(0x18501ED0)

inline static constexpr unsigned int FNCAJPKKGHO_JOOPBANDBHL_TypeDefinitionIndex = 58012;

class FNCAJPKKGHO_JOOPBANDBHL : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::MoleMole::Config::ConfigHollowChessboard_CameraShake* PJMHBMAEFJP; // 0x18
	::System::Action* ODICOAMIMDA; // 0x20
	::FNCAJPKKGHO_NNPOEAMKIIF* OOMGAGHBEOA; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JOOPBANDBHL__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JOOPBANDBHL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JOOPBANDBHL_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JOOPBANDBHL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JOOPBANDBHL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_JOOPBANDBHL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};

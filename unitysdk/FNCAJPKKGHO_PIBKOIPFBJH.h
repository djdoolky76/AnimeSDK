#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO_CKIOKIFHMIB;
namespace MoleMole::Config { class ConfigHollowChessboard_PostEffect; }
namespace System { class Action; }

#define FNCAJPKKGHO_PIBKOIPFBJH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17BBD930)
#define FNCAJPKKGHO_PIBKOIPFBJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17BBDB20)
#define FNCAJPKKGHO_PIBKOIPFBJH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17BBDB80)
#define FNCAJPKKGHO_PIBKOIPFBJH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17BBDB30)
#define FNCAJPKKGHO_PIBKOIPFBJH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17BBD920)
#define FNCAJPKKGHO_PIBKOIPFBJH__CTOR_OFFSET UNITYSDK_OFFSET(0x17BBD910)

inline static constexpr unsigned int FNCAJPKKGHO_PIBKOIPFBJH_TypeDefinitionIndex = 58015;

class FNCAJPKKGHO_PIBKOIPFBJH : public ::System::Object
{
public:
	::FNCAJPKKGHO_CKIOKIFHMIB* OOMGAGHBEOA; // 0x10
	::System::Object* JDGPOCBBICN; // 0x18
	::System::Action* ODICOAMIMDA; // 0x20
	::MoleMole::Config::ConfigHollowChessboard_PostEffect* PJMHBMAEFJP; // 0x28
	::System::Single OBGNHPKGLKP; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PIBKOIPFBJH__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PIBKOIPFBJH_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PIBKOIPFBJH_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PIBKOIPFBJH_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PIBKOIPFBJH_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNCAJPKKGHO_PIBKOIPFBJH_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EMJAMNEDNCG_JJEAJKKNNMG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x19B91DB0)
#define EMJAMNEDNCG_JJEAJKKNNMG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x19B91EB0)
#define EMJAMNEDNCG_JJEAJKKNNMG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x19B91F10)
#define EMJAMNEDNCG_JJEAJKKNNMG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x19B91EC0)
#define EMJAMNEDNCG_JJEAJKKNNMG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x19B91DA0)
#define EMJAMNEDNCG_JJEAJKKNNMG__CTOR_OFFSET UNITYSDK_OFFSET(0x19B91D90)

inline static constexpr unsigned int EMJAMNEDNCG_JJEAJKKNNMG_TypeDefinitionIndex = 58299;

class EMJAMNEDNCG_JJEAJKKNNMG : public ::System::Object
{
public:
	::System::Object* JDGPOCBBICN; // 0x10
	::System::Int32 MKKFGKAKCJO; // 0x18
	::System::Byte _padding0[0x4];
	::System::Double AJGEIPNHMJD; // 0x20

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_JJEAJKKNNMG__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_JJEAJKKNNMG_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_JJEAJKKNNMG_MOVENEXT_OFFSET))(this);
	}

	::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_JJEAJKKNNMG_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_JJEAJKKNNMG_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_JJEAJKKNNMG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};

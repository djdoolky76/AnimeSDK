#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FELPKHDEGAK;
namespace System { class String; }
namespace UnityEngine::UI { class Text; }

#define FELPKHDEGAK_HLOBJMMAEFO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x184D39E0)
#define FELPKHDEGAK_HLOBJMMAEFO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x184D3B30)
#define FELPKHDEGAK_HLOBJMMAEFO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x184D3B90)
#define FELPKHDEGAK_HLOBJMMAEFO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x184D3B40)
#define FELPKHDEGAK_HLOBJMMAEFO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x184D39D0)
#define FELPKHDEGAK_HLOBJMMAEFO__CTOR_OFFSET UNITYSDK_OFFSET(0x184D39C0)

inline static constexpr unsigned int FELPKHDEGAK_HLOBJMMAEFO_TypeDefinitionIndex = 91208;

class FELPKHDEGAK_HLOBJMMAEFO : public ::System::Object
{
public:
	::UnityEngine::UI::Text* POAEFMMPAOI; // 0x10
	::FELPKHDEGAK* FNBOEMNMCMG; // 0x18
	::UnityEngine::UI::Text* NMHEHKKJKOD; // 0x20
	::System::String* MOIHDJHOFEM; // 0x28
	::System::Single JDGPOCBBICN; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x34

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FELPKHDEGAK_HLOBJMMAEFO__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELPKHDEGAK_HLOBJMMAEFO_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FELPKHDEGAK_HLOBJMMAEFO_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FELPKHDEGAK_HLOBJMMAEFO_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELPKHDEGAK_HLOBJMMAEFO_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FELPKHDEGAK_HLOBJMMAEFO_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoScrollerFadeManager; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13D287A0)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13D29010)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13D29070)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13D29020)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13D28790)
#define MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL__CTOR_OFFSET UNITYSDK_OFFSET(0x13D28780)

namespace MoleMole
{
	inline static constexpr unsigned int MonoScrollerFadeManager_JBLDDLGELLL_TypeDefinitionIndex = 72177;

	class MonoScrollerFadeManager_JBLDDLGELLL : public ::System::Object
	{
	public:
		::MoleMole::MonoScrollerFadeManager* FNBOEMNMCMG; // 0x10
		::System::Object* JDGPOCBBICN; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* LOFLDEAJBEM; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::CanvasGroup*>* BEDJMEJPACJ; // 0x28
		::System::Int32 OBJKBCHDNNO; // 0x30
		::System::Int32 MKKFGKAKCJO; // 0x34
		::System::Single GBOKFHEHKEG; // 0x38
		::System::Int32 IDFNIECPKND; // 0x3C

		::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL__CTOR_OFFSET))(this, MKKFGKAKCJO);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSCROLLERFADEMANAGER_JBLDDLGELLL_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}

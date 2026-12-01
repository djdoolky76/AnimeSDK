#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGHGAAEGOAM_GCBJMANCCFC.h"
#include "unitysdk/GGHGAAEGOAM_KCHIBFPOPEA.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class GGHGAAEGOAM;
class MonoUITableScrollV2;
namespace MoleMole { class UIBangkovBagSubPanelWidgetController_Context; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define GGHGAAEGOAM_BFDDIJMMPBE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x13A08BB0)
#define GGHGAAEGOAM_BFDDIJMMPBE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13A09AB0)
#define GGHGAAEGOAM_BFDDIJMMPBE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x13A09B10)
#define GGHGAAEGOAM_BFDDIJMMPBE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x13A09AC0)
#define GGHGAAEGOAM_BFDDIJMMPBE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13A08BA0)
#define GGHGAAEGOAM_BFDDIJMMPBE__CTOR_OFFSET UNITYSDK_OFFSET(0x13A08B90)

inline static constexpr unsigned int GGHGAAEGOAM_BFDDIJMMPBE_TypeDefinitionIndex = 46395;

class GGHGAAEGOAM_BFDDIJMMPBE : public ::System::Object
{
public:
	::System::Action_1<::FNNGPGNPAME*>* KCEPDJGBIPF; // 0x10
	::MonoUITableScrollV2* MDLKMNGAIGK; // 0x18
	::GGHGAAEGOAM* FNBOEMNMCMG; // 0x20
	::System::Func_1<::System::Boolean>* LHEMPPFAKAJ; // 0x28
	::GGHGAAEGOAM_KCHIBFPOPEA OOMGAGHBEOA; // 0x30
	::MoleMole::UIBangkovBagSubPanelWidgetController_Context* JFOCNGJBBPF; // 0x70
	::System::Int32 LKPLLCPOEFH; // 0x78
	::System::Int32 CHLPBOFHPII; // 0x7C
	::System::Single JDGPOCBBICN; // 0x80
	::System::Int32 MKKFGKAKCJO; // 0x84
	::GGHGAAEGOAM_GCBJMANCCFC FAMHCMKDHNF; // 0x88

	::System::Void _ctor(::System::Int32 MKKFGKAKCJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_BFDDIJMMPBE__CTOR_OFFSET))(this, MKKFGKAKCJO);
	}

	::System::Void System_IDisposable_Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_BFDDIJMMPBE_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
	}

	::System::Boolean MoveNext()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_BFDDIJMMPBE_MOVENEXT_OFFSET))(this);
	}

	::System::Single System_Collections_Generic_IEnumerator_System_Single__get_Current()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_BFDDIJMMPBE_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_SINGLE__GET_CURRENT_OFFSET))(this);
	}

	::System::Void System_Collections_IEnumerator_Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_BFDDIJMMPBE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
	}

	::System::Object* System_Collections_IEnumerator_get_Current()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_BFDDIJMMPBE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
	}
};

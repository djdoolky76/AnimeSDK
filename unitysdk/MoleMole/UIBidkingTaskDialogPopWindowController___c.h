#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C00D0A0)
#define MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C00D0E0)
#define MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__ONCLAIMALLCLICK_B__22_1_OFFSET UNITYSDK_OFFSET(0x1C00D0F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidkingTaskDialogPopWindowController___c_TypeDefinitionIndex = 86109;

	class UIBidkingTaskDialogPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBidkingTaskDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3BE20);
		}
		static ::System::Func_2<::System::Int32, ::System::UInt32>** StaticGet___9__22_1()
		{
			return (::System::Func_2<::System::Int32, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UIBidkingTaskDialogPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3BE28);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::UInt32 _OnClaimAllClick_b__22_1(::System::Int32 id)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__ONCLAIMALLCLICK_B__22_1_OFFSET))(this, id);
		}
	};
}

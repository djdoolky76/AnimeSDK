#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19DFD1B0)
#define MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19DFD1F0)
#define MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__ONADDBUTTONCLICK_B__39_1_OFFSET UNITYSDK_OFFSET(0x19DFD200)
#define MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__ONLOCKINBATTLEBUTTONCLICK_B__41_1_OFFSET UNITYSDK_OFFSET(0x19DFD260)
#define MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__ONTOGGLENOREWARDMODEBTN_B__95_1_OFFSET UNITYSDK_OFFSET(0x19DFD290)
#define MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__REALGO_B__81_1_OFFSET UNITYSDK_OFFSET(0x19DFD280)
#define MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__SHOWNEEDAVATAR_B__79_0_OFFSET UNITYSDK_OFFSET(0x19DFD270)
#define MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__TRYTOSENDSTORYMODEFIRSTVISIBLEREQUEST_B__100_0_OFFSET UNITYSDK_OFFSET(0x19DFD2A0)

namespace MoleMole
{
	inline static constexpr unsigned int UILineupSelectPageController___c_TypeDefinitionIndex = 41324;

	class UILineupSelectPageController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__41_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UILineupSelectPageController___c_TypeDefinitionIndex)->GetStaticField(0x4BEB0);
		}
		static ::System::Action** StaticGet___9__81_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UILineupSelectPageController___c_TypeDefinitionIndex)->GetStaticField(0x4BEB8);
		}
		static ::System::Func_2<::System::Int32, ::System::String*>** StaticGet___9__39_1()
		{
			return (::System::Func_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UILineupSelectPageController___c_TypeDefinitionIndex)->GetStaticField(0x4BEC0);
		}
		static ::System::Action** StaticGet___9__95_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UILineupSelectPageController___c_TypeDefinitionIndex)->GetStaticField(0x4BEC8);
		}
		static ::System::Action** StaticGet___9__79_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UILineupSelectPageController___c_TypeDefinitionIndex)->GetStaticField(0x4BED0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UILineupSelectPageController___c_TypeDefinitionIndex)->GetStaticField(0x4BED8);
		}
		static ::System::Action** StaticGet___9__100_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UILineupSelectPageController___c_TypeDefinitionIndex)->GetStaticField(0x4BEE0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::String* _OnAddButtonClick_b__39_1(::System::Int32 id)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__ONADDBUTTONCLICK_B__39_1_OFFSET))(this, id);
		}

		::System::Void _OnLockInBattleButtonClick_b__41_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__ONLOCKINBATTLEBUTTONCLICK_B__41_1_OFFSET))(this);
		}

		::System::Void _ShowNeedAvatar_b__79_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__SHOWNEEDAVATAR_B__79_0_OFFSET))(this);
		}

		::System::Void _RealGo_b__81_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__REALGO_B__81_1_OFFSET))(this);
		}

		::System::Void _OnToggleNoRewardModeBtn_b__95_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__ONTOGGLENOREWARDMODEBTN_B__95_1_OFFSET))(this);
		}

		::System::Void _TryToSendStoryModeFirstVisibleRequest_b__100_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTPAGECONTROLLER___C__TRYTOSENDSTORYMODEFIRSTVISIBLEREQUEST_B__100_0_OFFSET))(this);
		}
	};
}

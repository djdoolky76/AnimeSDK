#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OGILPMBLOPO;
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CDB5CD0)
#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDB5D10)
#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__OPENTEAMLINEUP_B__66_1_OFFSET UNITYSDK_OFFSET(0x1CDB5D40)
#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__OPENTEAMLINEUP_B__66_3_OFFSET UNITYSDK_OFFSET(0x1CDB5D50)
#define MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__REFRESHCHALLENGELIST_B__52_0_OFFSET UNITYSDK_OFFSET(0x1CDB5D20)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsACTPageController___c_TypeDefinitionIndex = 51444;

	class UIHSRTacticsACTPageController___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::OGILPMBLOPO*, ::System::Action_1<::System::Boolean>*, ::System::Boolean>** StaticGet___9__66_3()
		{
			return (::System::Func_3<::OGILPMBLOPO*, ::System::Action_1<::System::Boolean>*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsACTPageController___c_TypeDefinitionIndex)->GetStaticField(0x525F0);
		}
		static ::System::Func_2<::System::Int32, ::System::String*>** StaticGet___9__66_1()
		{
			return (::System::Func_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsACTPageController___c_TypeDefinitionIndex)->GetStaticField(0x525F8);
		}
		static ::System::Comparison_1<::System::Int32>** StaticGet___9__52_0()
		{
			return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsACTPageController___c_TypeDefinitionIndex)->GetStaticField(0x52600);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsACTPageController___c_TypeDefinitionIndex)->GetStaticField(0x52608);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshChallengeList_b__52_0(::System::Int32 a, ::System::Int32 b)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__REFRESHCHALLENGELIST_B__52_0_OFFSET))(this, a, b);
		}

		::System::String* _OpenTeamLineup_b__66_1(::System::Int32 i)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__OPENTEAMLINEUP_B__66_1_OFFSET))(this, i);
		}

		::System::Boolean _OpenTeamLineup_b__66_3(::OGILPMBLOPO* selectionData, ::System::Action_1<::System::Boolean>* onCloseAction)
		{
			return ((::System::Boolean(*)(::PVOID, ::OGILPMBLOPO*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSACTPAGECONTROLLER___C__OPENTEAMLINEUP_B__66_3_OFFSET))(this, selectionData, onCloseAction);
		}
	};
}

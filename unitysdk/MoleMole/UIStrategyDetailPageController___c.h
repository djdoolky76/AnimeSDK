#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LOGKGHOKKFF;
class PNNJMMNECGP;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1582C1C0)
#define MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1582C200)
#define MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__INITSKILLDESCLIST_B__38_0_OFFSET UNITYSDK_OFFSET(0x1582C210)
#define MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__ONTUTORIALBTNCLICKED_B__45_1_OFFSET UNITYSDK_OFFSET(0x1582C280)
#define MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__REFRESHVIDEO_B__40_0_OFFSET UNITYSDK_OFFSET(0x1582C260)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyDetailPageController___c_TypeDefinitionIndex = 83479;

	class UIStrategyDetailPageController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyDetailPageController___c_TypeDefinitionIndex)->GetStaticField(0x3F800);
		}
		static ::System::Action_1<::LOGKGHOKKFF*>** StaticGet___9__40_0()
		{
			return (::System::Action_1<::LOGKGHOKKFF*>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyDetailPageController___c_TypeDefinitionIndex)->GetStaticField(0x3F808);
		}
		static ::System::Func_2<::System::Int32, ::System::String*>** StaticGet___9__45_1()
		{
			return (::System::Func_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyDetailPageController___c_TypeDefinitionIndex)->GetStaticField(0x3F810);
		}
		static ::System::Comparison_1<::PNNJMMNECGP*>** StaticGet___9__38_0()
		{
			return (::System::Comparison_1<::PNNJMMNECGP*>**)Il2CppClass::FromTypeDefinitionIndex(UIStrategyDetailPageController___c_TypeDefinitionIndex)->GetStaticField(0x3F818);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _InitSkillDescList_b__38_0(::PNNJMMNECGP* a, ::PNNJMMNECGP* b)
		{
			return ((::System::Int32(*)(::PVOID, ::PNNJMMNECGP*, ::PNNJMMNECGP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__INITSKILLDESCLIST_B__38_0_OFFSET))(this, a, b);
		}

		::System::Void _RefreshVideo_b__40_0(::LOGKGHOKKFF* vp)
		{
			return ((::System::Void(*)(::PVOID, ::LOGKGHOKKFF*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__REFRESHVIDEO_B__40_0_OFFSET))(this, vp);
		}

		::System::String* _OnTutorialBtnClicked_b__45_1(::System::Int32 _)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYDETAILPAGECONTROLLER___C__ONTUTORIALBTNCLICKED_B__45_1_OFFSET))(this, _);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DG/Tweening/Plugins/Options/VectorOptions.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening { class Sequence; }
namespace DG::Tweening { class Tween; }
namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace System { class String; }
namespace System::Threading::Tasks { class Task; }
namespace UnityEngine { class CustomYieldInstruction; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }

#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORCOMPLETION_OFFSET UNITYSDK_OFFSET(0x852C480)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORELAPSEDLOOPS_OFFSET UNITYSDK_OFFSET(0x852CBC0)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORKILL_OFFSET UNITYSDK_OFFSET(0x852CB10)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORPOSITION_OFFSET UNITYSDK_OFFSET(0x852CA50)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORREWIND_OFFSET UNITYSDK_OFFSET(0x852D0C0)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORSTART_OFFSET UNITYSDK_OFFSET(0x852C340)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_DOGRADIENTCOLOR_1_OFFSET UNITYSDK_OFFSET(0x852C530)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_DOGRADIENTCOLOR_OFFSET UNITYSDK_OFFSET(0x852BEA0)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_DOOFFSET_OFFSET UNITYSDK_OFFSET(0x852CE30)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_DOTILING_OFFSET UNITYSDK_OFFSET(0x852D160)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORCOMPLETION_OFFSET UNITYSDK_OFFSET(0x852CD10)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORELAPSEDLOOPS_OFFSET UNITYSDK_OFFSET(0x852CDA0)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORKILL_OFFSET UNITYSDK_OFFSET(0x852C3F0)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORPOSITION_OFFSET UNITYSDK_OFFSET(0x852C9B0)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORREWIND_OFFSET UNITYSDK_OFFSET(0x852CC80)
#define DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORSTART_OFFSET UNITYSDK_OFFSET(0x852D030)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUnityVersion_TypeDefinitionIndex = 46929;

	class DOTweenModuleUnityVersion : public ::System::Object
	{
	public:
		static ::DG::Tweening::Sequence* DOGradientColor(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Gradient* F92D9A62297C1E37, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Sequence*(*)(::UnityEngine::Material*, ::UnityEngine::Gradient*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_DOGRADIENTCOLOR_OFFSET))(A729875DF9D84702, F92D9A62297C1E37, AFD5C6E23FE127FA);
		}

		static ::System::Threading::Tasks::Task* AsyncWaitForStart(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Threading::Tasks::Task*(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORSTART_OFFSET))(E3528DD04464D710);
		}

		static ::UnityEngine::CustomYieldInstruction* WaitForKill(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean A06CF38CA6D5EA9F)
		{
			return ((::UnityEngine::CustomYieldInstruction*(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORKILL_OFFSET))(E3528DD04464D710, A06CF38CA6D5EA9F);
		}

		static ::System::Threading::Tasks::Task* AsyncWaitForCompletion(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Threading::Tasks::Task*(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORCOMPLETION_OFFSET))(E3528DD04464D710);
		}

		static ::DG::Tweening::Sequence* DOGradientColor_1(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Gradient* F92D9A62297C1E37, ::System::String* E4A14B299BA7D990, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Sequence*(*)(::UnityEngine::Material*, ::UnityEngine::Gradient*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_DOGRADIENTCOLOR_1_OFFSET))(A729875DF9D84702, F92D9A62297C1E37, E4A14B299BA7D990, AFD5C6E23FE127FA);
		}

		static ::UnityEngine::CustomYieldInstruction* WaitForPosition(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single E9B0D312D0999C8E, ::System::Boolean A06CF38CA6D5EA9F)
		{
			return ((::UnityEngine::CustomYieldInstruction*(*)(::DG::Tweening::Tween*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORPOSITION_OFFSET))(E3528DD04464D710, E9B0D312D0999C8E, A06CF38CA6D5EA9F);
		}

		static ::System::Threading::Tasks::Task* AsyncWaitForPosition(::DG::Tweening::Tween* E3528DD04464D710, ::System::Single E9B0D312D0999C8E)
		{
			return ((::System::Threading::Tasks::Task*(*)(::DG::Tweening::Tween*, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORPOSITION_OFFSET))(E3528DD04464D710, E9B0D312D0999C8E);
		}

		static ::System::Threading::Tasks::Task* AsyncWaitForKill(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Threading::Tasks::Task*(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORKILL_OFFSET))(E3528DD04464D710);
		}

		static ::System::Threading::Tasks::Task* AsyncWaitForElapsedLoops(::DG::Tweening::Tween* E3528DD04464D710, ::System::Int32 BB5155DD856E58A6)
		{
			return ((::System::Threading::Tasks::Task*(*)(::DG::Tweening::Tween*, ::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORELAPSEDLOOPS_OFFSET))(E3528DD04464D710, BB5155DD856E58A6);
		}

		static ::UnityEngine::CustomYieldInstruction* WaitForRewind(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean A06CF38CA6D5EA9F)
		{
			return ((::UnityEngine::CustomYieldInstruction*(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORREWIND_OFFSET))(E3528DD04464D710, A06CF38CA6D5EA9F);
		}

		static ::UnityEngine::CustomYieldInstruction* WaitForCompletion(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean A06CF38CA6D5EA9F)
		{
			return ((::UnityEngine::CustomYieldInstruction*(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORCOMPLETION_OFFSET))(E3528DD04464D710, A06CF38CA6D5EA9F);
		}

		static ::UnityEngine::CustomYieldInstruction* WaitForElapsedLoops(::DG::Tweening::Tween* E3528DD04464D710, ::System::Int32 BB5155DD856E58A6, ::System::Boolean A06CF38CA6D5EA9F)
		{
			return ((::UnityEngine::CustomYieldInstruction*(*)(::DG::Tweening::Tween*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORELAPSEDLOOPS_OFFSET))(E3528DD04464D710, BB5155DD856E58A6, A06CF38CA6D5EA9F);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOOffset(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Int32 E77110DAFEA30654, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Material*, ::UnityEngine::Vector2, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_DOOFFSET_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E77110DAFEA30654, AFD5C6E23FE127FA);
		}

		static ::UnityEngine::CustomYieldInstruction* WaitForStart(::DG::Tweening::Tween* E3528DD04464D710, ::System::Boolean A06CF38CA6D5EA9F)
		{
			return ((::UnityEngine::CustomYieldInstruction*(*)(::DG::Tweening::Tween*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_WAITFORSTART_OFFSET))(E3528DD04464D710, A06CF38CA6D5EA9F);
		}

		static ::System::Threading::Tasks::Task* AsyncWaitForRewind(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Threading::Tasks::Task*(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_ASYNCWAITFORREWIND_OFFSET))(E3528DD04464D710);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>* DOTiling(::UnityEngine::Material* A729875DF9D84702, ::UnityEngine::Vector2 BCA1DC94B7F0D82B, ::System::Int32 E77110DAFEA30654, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::UnityEngine::Vector2, ::UnityEngine::Vector2, ::DG::Tweening::Plugins::Options::VectorOptions>*(*)(::UnityEngine::Material*, ::UnityEngine::Vector2, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUNITYVERSION_DOTILING_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, E77110DAFEA30654, AFD5C6E23FE127FA);
		}
	};
}

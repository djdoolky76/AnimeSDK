#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animator; }

#define MOLEMOLE_MONOMODELANIMATORSWITCHER_CHECKDELAYDISABLE_OFFSET UNITYSDK_OFFSET(0x1513F060)
#define MOLEMOLE_MONOMODELANIMATORSWITCHER_GETMODELSETINDEX_OFFSET UNITYSDK_OFFSET(0x1513EF40)
#define MOLEMOLE_MONOMODELANIMATORSWITCHER_GET_NEEDUPDATEDELAYANIMATORDISABLE_OFFSET UNITYSDK_OFFSET(0x1513EF20)
#define MOLEMOLE_MONOMODELANIMATORSWITCHER_JJKPGCEJPHL_OFFSET UNITYSDK_OFFSET(0x1513F270)
#define MOLEMOLE_MONOMODELANIMATORSWITCHER_SETMODELSETACTIVE_OFFSET UNITYSDK_OFFSET(0x1513F370)
#define MOLEMOLE_MONOMODELANIMATORSWITCHER_SET_NEEDUPDATEDELAYANIMATORDISABLE_OFFSET UNITYSDK_OFFSET(0x1513EF30)
#define MOLEMOLE_MONOMODELANIMATORSWITCHER_SWITCHMODELSET_OFFSET UNITYSDK_OFFSET(0x1513F2D0)
#define MOLEMOLE_MONOMODELANIMATORSWITCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x1513F5B0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoModelAnimatorSwitcher_TypeDefinitionIndex = 55728;

	class MonoModelAnimatorSwitcher : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::System::Object*>* ModelSets; // 0x18
		::System::Int32 currentModelSetIndex; // 0x20
		::System::Boolean _KPHIHCMFDNI_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELANIMATORSWITCHER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_needUpdateDelayAnimatorDisable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELANIMATORSWITCHER_GET_NEEDUPDATEDELAYANIMATORDISABLE_OFFSET))(this);
		}

		::System::Void set_needUpdateDelayAnimatorDisable(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELANIMATORSWITCHER_SET_NEEDUPDATEDELAYANIMATORDISABLE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Int32 GetModelSetIndex(::System::String* GAHGJGCFNBP)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELANIMATORSWITCHER_GETMODELSETINDEX_OFFSET))(this, GAHGJGCFNBP);
		}

		::System::Void CheckDelayDisable(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELANIMATORSWITCHER_CHECKDELAYDISABLE_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void SwitchModelSet(::System::Int32 EALPCDJKDPF, ::System::Single ANEODNELHEN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELANIMATORSWITCHER_SWITCHMODELSET_OFFSET))(this, EALPCDJKDPF, ANEODNELHEN);
		}

		::System::Void SetModelSetActive(::System::Int32 EALPCDJKDPF, ::System::Boolean HFNJIODCBFM, ::System::Single ANEODNELHEN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELANIMATORSWITCHER_SETMODELSETACTIVE_OFFSET))(this, EALPCDJKDPF, HFNJIODCBFM, ANEODNELHEN);
		}

		static ::System::Void JJKPGCEJPHL(::UnityEngine::Animator* OMAKEFHEICM, ::System::Boolean HNBJNGPHJNN)
		{
			return ((::System::Void(*)(::UnityEngine::Animator*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMODELANIMATORSWITCHER_JJKPGCEJPHL_OFFSET))(OMAKEFHEICM, HNBJNGPHJNN);
		}
	};
}

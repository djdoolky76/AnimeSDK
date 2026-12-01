#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class KLMIHDNBKLJ;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }

#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_ADD_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x13E4E120)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_ADD_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13E4E020)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_ADD_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13E4DF20)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_AOJMNJACJGN_OFFSET UNITYSDK_OFFSET(0x13E4E470)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_BCLOEHCIFBG_OFFSET UNITYSDK_OFFSET(0x13E4E370)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x13E4E2C0)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_GET_HASCREATE_OFFSET UNITYSDK_OFFSET(0x13E4D8A0)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_GET_INS_OFFSET UNITYSDK_OFFSET(0x13E4DC70)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x13E4DEC0)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_HGGMIIFAKMA_OFFSET UNITYSDK_OFFSET(0x13E4E500)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_IOICJPHHJKC_OFFSET UNITYSDK_OFFSET(0x13E4D990)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13E4E270)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13E4E310)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_REMOVE_ONFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x13E4E1A0)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_REMOVE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13E4E0A0)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_REMOVE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13E4DFA0)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_UPDATE_OFFSET UNITYSDK_OFFSET(0x13E4E220)
#define MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x13E4E420)

namespace MoleMole::UpdateWindow
{
	inline static constexpr unsigned int UpdateBehaviour_TypeDefinitionIndex = 82493;

	class UpdateBehaviour : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::UpdateWindow::UpdateBehaviour** StaticGet_HHFPBLEODDO()
		{
			return (::MoleMole::UpdateWindow::UpdateBehaviour**)Il2CppClass::FromTypeDefinitionIndex(UpdateBehaviour_TypeDefinitionIndex)->GetStaticField(0x55CE0);
		}
		::System::Action* MIEMLDOMDON; // 0x18
		::System::Action* BOJMEPBJMPE; // 0x20
		::System::Action* EDDLEBBNJPG; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR__CTOR_OFFSET))(this);
		}

		static ::System::Boolean get_HasCreate()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_GET_HASCREATE_OFFSET))();
		}

		static ::MoleMole::UpdateWindow::UpdateBehaviour* get_Ins()
		{
			return ((::MoleMole::UpdateWindow::UpdateBehaviour*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_GET_INS_OFFSET))();
		}

		::System::Collections::Generic::IReadOnlyCollection_1<::KLMIHDNBKLJ*>* get_Items()
		{
			return ((::System::Collections::Generic::IReadOnlyCollection_1<::KLMIHDNBKLJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_GET_ITEMS_OFFSET))(this);
		}

		::System::Void add_onUpdate(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_ADD_ONUPDATE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void remove_onUpdate(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_REMOVE_ONUPDATE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void add_onLateUpdate(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_ADD_ONLATEUPDATE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void remove_onLateUpdate(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_REMOVE_ONLATEUPDATE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void add_onFixedUpdate(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_ADD_ONFIXEDUPDATE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void remove_onFixedUpdate(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_REMOVE_ONFIXEDUPDATE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_LATEUPDATE_OFFSET))(this);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void BCLOEHCIFBG(::MoleMole::UpdateWindow::UpdateBehaviour* FANKJIKKAJJ)
		{
			return ((::System::Void(*)(::MoleMole::UpdateWindow::UpdateBehaviour*))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_BCLOEHCIFBG_OFFSET))(FANKJIKKAJJ);
		}

		static ::MoleMole::UpdateWindow::UpdateBehaviour* IOICJPHHJKC()
		{
			return ((::MoleMole::UpdateWindow::UpdateBehaviour*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_IOICJPHHJKC_OFFSET))();
		}

		::System::Void AOJMNJACJGN(::System::Action* EOCGMPEKOCE, ::System::Action* FCCLJCOGHGL, ::System::Action* NJBFHMIEJEP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_AOJMNJACJGN_OFFSET))(this, EOCGMPEKOCE, FCCLJCOGHGL, NJBFHMIEJEP);
		}

		static ::System::Void HGGMIIFAKMA(::System::Action*& KBOLAOHHOPB, ::System::Action* AHNPJOCMLEI)
		{
			return ((::System::Void(*)(::System::Action*&, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UPDATEWINDOW_UPDATEBEHAVIOUR_HGGMIIFAKMA_OFFSET))(KBOLAOHHOPB, AHNPJOCMLEI);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_LDMONOHELPER_AWAKE_OFFSET UNITYSDK_OFFSET(0x147E3250)
#define MOLEMOLE_LDMONOHELPER_CONFIRMINLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x147E3970)
#define MOLEMOLE_LDMONOHELPER_CONFIRMINUPDATE_OFFSET UNITYSDK_OFFSET(0x147E37A0)
#define MOLEMOLE_LDMONOHELPER_GET_ISINLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x147E3240)
#define MOLEMOLE_LDMONOHELPER_INIT_OFFSET UNITYSDK_OFFSET(0x147E3580)
#define MOLEMOLE_LDMONOHELPER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x147E3480)
#define MOLEMOLE_LDMONOHELPER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x147E32A0)
#define MOLEMOLE_LDMONOHELPER_UPDATE_OFFSET UNITYSDK_OFFSET(0x147E3360)
#define MOLEMOLE_LDMONOHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0x147E3B40)

namespace MoleMole
{
	inline static constexpr unsigned int LDMonoHelper_TypeDefinitionIndex = 90705;

	class LDMonoHelper : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::LDMonoHelper** StaticGet_lazyInstance()
		{
			return (::MoleMole::LDMonoHelper**)Il2CppClass::FromTypeDefinitionIndex(LDMonoHelper_TypeDefinitionIndex)->GetStaticField(0x522D0);
		}
		::System::Boolean IsInUpdate; // 0x18
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Action*>* CLJNMGNFOGO; // 0x20
		::System::Collections::Generic::List_1<::System::Action*>* BGDJDPAIOIH; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LDMONOHELPER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsInLateUpdate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LDMONOHELPER_GET_ISINLATEUPDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LDMONOHELPER_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LDMONOHELPER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LDMONOHELPER_UPDATE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LDMONOHELPER_LATEUPDATE_OFFSET))(this);
		}

		static ::System::Boolean Init()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_LDMONOHELPER_INIT_OFFSET))();
		}

		static ::System::Void ConfirmInUpdate(::System::Action* KHADOCFEFDI)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_LDMONOHELPER_CONFIRMINUPDATE_OFFSET))(KHADOCFEFDI);
		}

		static ::System::Void ConfirmInLateUpdate(::System::Action* KHADOCFEFDI)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_LDMONOHELPER_CONFIRMINLATEUPDATE_OFFSET))(KHADOCFEFDI);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class MdbComponent; }

#define MOLEMOLE_UIBASEANIMATOR_BKJEEDJIGOA_OFFSET UNITYSDK_OFFSET(0x1BA3B040)
#define MOLEMOLE_UIBASEANIMATOR_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1BA3AE20)
#define MOLEMOLE_UIBASEANIMATOR_GETANIMATOR_OFFSET UNITYSDK_OFFSET(0x1BA39E60)
#define MOLEMOLE_UIBASEANIMATOR_INITIALIZEFORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x1BA3AE60)
#define MOLEMOLE_UIBASEANIMATOR_JCOOFBNBAHO_OFFSET UNITYSDK_OFFSET(0x1BA39EB0)
#define MOLEMOLE_UIBASEANIMATOR_PLAYALLLAYERANIMATION_OFFSET UNITYSDK_OFFSET(0x1BA3A6E0)
#define MOLEMOLE_UIBASEANIMATOR_PLAYANIMATION_1_OFFSET UNITYSDK_OFFSET(0x1BA3AA50)
#define MOLEMOLE_UIBASEANIMATOR_PLAYANIMATION_2_OFFSET UNITYSDK_OFFSET(0x1BA3AC30)
#define MOLEMOLE_UIBASEANIMATOR_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0x1BA3A890)
#define MOLEMOLE_UIBASEANIMATOR_SETBOOL_OFFSET UNITYSDK_OFFSET(0x1BA3A1D0)
#define MOLEMOLE_UIBASEANIMATOR_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x1BA3A380)
#define MOLEMOLE_UIBASEANIMATOR_SETINT_OFFSET UNITYSDK_OFFSET(0x1BA3A530)
#define MOLEMOLE_UIBASEANIMATOR_SETTRIGGER_OFFSET UNITYSDK_OFFSET(0x1BA3A030)
#define MOLEMOLE_UIBASEANIMATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA3AFF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseAnimator_TypeDefinitionIndex = 81673;

	class UIBaseAnimator : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Animator* BCMOKKOLMGA; // 0x18
		::UnityEngine::MdbComponent* FNFPEDNCAEJ; // 0x20
		::System::Boolean APMNEIIGNMB; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR__CTOR_OFFSET))(this);
		}

		::UnityEngine::Animator* GetAnimator()
		{
			return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_GETANIMATOR_OFFSET))(this);
		}

		::System::Void SetTrigger(::System::String* AJFPCJNLPGN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_SETTRIGGER_OFFSET))(this, AJFPCJNLPGN);
		}

		::System::Void SetBool(::System::String* APELKHJPAKJ, ::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_SETBOOL_OFFSET))(this, APELKHJPAKJ, HNKPIJBBEMN);
		}

		::System::Void SetFloat(::System::String* ICJBIGDLEIO, ::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_SETFLOAT_OFFSET))(this, ICJBIGDLEIO, HNKPIJBBEMN);
		}

		::System::Void SetInt(::System::String* MBBPEKCANKN, ::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_SETINT_OFFSET))(this, MBBPEKCANKN, HNKPIJBBEMN);
		}

		::System::Void PlayAllLayerAnimation(::System::String* DFEADBGMPNE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_PLAYALLLAYERANIMATION_OFFSET))(this, DFEADBGMPNE);
		}

		::System::Void PlayAnimation(::System::String* DFEADBGMPNE, ::System::Int32 JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_PLAYANIMATION_OFFSET))(this, DFEADBGMPNE, JBBBJHEDGJC);
		}

		::System::Void PlayAnimation_1(::System::String* DFEADBGMPNE, ::System::String* JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_PLAYANIMATION_1_OFFSET))(this, DFEADBGMPNE, JBBBJHEDGJC);
		}

		::System::Void PlayAnimation_2(::System::String* DFEADBGMPNE, ::System::String* JBBBJHEDGJC, ::System::Single LNACKEELBPK)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_PLAYANIMATION_2_OFFSET))(this, DFEADBGMPNE, JBBBJHEDGJC, LNACKEELBPK);
		}

		::System::Void FixedUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_FIXEDUPDATE_OFFSET))(this);
		}

		::System::Void InitializeForceUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_INITIALIZEFORCEUPDATE_OFFSET))(this);
		}

		::UnityEngine::Animator* JCOOFBNBAHO()
		{
			return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_JCOOFBNBAHO_OFFSET))(this);
		}

		::UnityEngine::MdbComponent* BKJEEDJIGOA()
		{
			return ((::UnityEngine::MdbComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASEANIMATOR_BKJEEDJIGOA_OFFSET))(this);
		}
	};
}

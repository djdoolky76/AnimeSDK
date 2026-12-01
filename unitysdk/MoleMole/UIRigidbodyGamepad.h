#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InputLogicEventType.h"
#include "unitysdk/MoleMole/MonoGamepadModule.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/InputActionEvent.h"

namespace MoleMole { class UIRigidbody; }

#define MOLEMOLE_UIRIGIDBODYGAMEPAD_ADPMPBCICFE_OFFSET UNITYSDK_OFFSET(0x182192C0)
#define MOLEMOLE_UIRIGIDBODYGAMEPAD_CEIHBBFFGFM_OFFSET UNITYSDK_OFFSET(0x1821A580)
#define MOLEMOLE_UIRIGIDBODYGAMEPAD_CMAKNCFMEKO_OFFSET UNITYSDK_OFFSET(0x1821A630)
#define MOLEMOLE_UIRIGIDBODYGAMEPAD_ECIKKJHNBIJ_OFFSET UNITYSDK_OFFSET(0x1821A160)
#define MOLEMOLE_UIRIGIDBODYGAMEPAD_FOHGEOEKJKB_OFFSET UNITYSDK_OFFSET(0x182190F0)
#define MOLEMOLE_UIRIGIDBODYGAMEPAD_GET_UIRIGIDBODY_OFFSET UNITYSDK_OFFSET(0x18218D40)
#define MOLEMOLE_UIRIGIDBODYGAMEPAD_HIHLKINOMOF_OFFSET UNITYSDK_OFFSET(0x1821A640)
#define MOLEMOLE_UIRIGIDBODYGAMEPAD_KDNLBNEDKEC_OFFSET UNITYSDK_OFFSET(0x1821A440)
#define MOLEMOLE_UIRIGIDBODYGAMEPAD_KLBOCADNENK_OFFSET UNITYSDK_OFFSET(0x18218F10)
#define MOLEMOLE_UIRIGIDBODYGAMEPAD_OFPLOLGNGJL_OFFSET UNITYSDK_OFFSET(0x1821A4F0)
#define MOLEMOLE_UIRIGIDBODYGAMEPAD_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x18219480)
#define MOLEMOLE_UIRIGIDBODYGAMEPAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1821A360)

namespace MoleMole
{
	inline static constexpr unsigned int UIRigidbodyGamepad_TypeDefinitionIndex = 71820;

	class UIRigidbodyGamepad : public ::MoleMole::MonoGamepadModule
	{
	public:
		::MoleMole::UIRigidbody* LCPOBPFEKHP; // 0xF8
		::MoleMole::InputLogicEventType ClickEvent; // 0x100
		::MoleMole::InputLogicEventType DragEvent; // 0x104
		::System::Single DragSpeed; // 0x108
		::System::Boolean ScreenAdpter; // 0x10C
		::System::Byte _padding0[0x3];
		::System::Single DragMaxRadius; // 0x110
		::System::Boolean EnableGyroGravity; // 0x114
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 IDNBOPFPOCL; // 0x118
		::UnityEngine::Vector2 PKHFIOBBECP; // 0x120
		::System::Nullable_1<::System::Int32> LLEEFKKJPBD; // 0x128
		::System::Boolean GHANKMDCDAA; // 0x130
		::System::Byte _padding2[0x7];
		::Il2CppArray<::UnityEngine::Vector3>* CEPJHAOOBFN; // 0x138

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD__CTOR_OFFSET))(this);
		}

		::MoleMole::UIRigidbody* get_UIRigidbody()
		{
			return ((::MoleMole::UIRigidbody*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD_GET_UIRIGIDBODY_OFFSET))(this);
		}

		::System::Void KLBOCADNENK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD_KLBOCADNENK_OFFSET))(this);
		}

		::System::Void FOHGEOEKJKB(::System::Boolean PJPBOHLAFDB, ::System::Boolean FDECNPCMKLO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD_FOHGEOEKJKB_OFFSET))(this, PJPBOHLAFDB, FDECNPCMKLO);
		}

		::System::Void ADPMPBCICFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD_ADPMPBCICFE_OFFSET))(this);
		}

		::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent LKJHCNNEONL)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD_PPHPFGEBHAG_OFFSET))(this, LKJHCNNEONL);
		}

		::System::Void ECIKKJHNBIJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD_ECIKKJHNBIJ_OFFSET))(this);
		}

		::System::Boolean KDNLBNEDKEC(::MoleMole::InputActionEvent JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD_KDNLBNEDKEC_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OFPLOLGNGJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD_OFPLOLGNGJL_OFFSET))(this);
		}

		::System::Void CEIHBBFFGFM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD_CEIHBBFFGFM_OFFSET))(this);
		}

		::System::Void CMAKNCFMEKO(::System::Boolean JHCNJMPAMGC, ::System::Boolean HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD_CMAKNCFMEKO_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void HIHLKINOMOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIGIDBODYGAMEPAD_HIHLKINOMOF_OFFSET))(this);
		}
	};
}

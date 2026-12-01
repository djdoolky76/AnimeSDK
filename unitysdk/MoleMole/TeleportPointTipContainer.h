#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UITeleportPointTipChildWindowController; }
namespace MoleMole { class UIWindowController; }
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_TELEPORTPOINTTIPCONTAINER_AMOMOHMDCLH_OFFSET UNITYSDK_OFFSET(0x1B1387B0)
#define MOLEMOLE_TELEPORTPOINTTIPCONTAINER_CLEARSTATICSTATE_OFFSET UNITYSDK_OFFSET(0x1B137800)
#define MOLEMOLE_TELEPORTPOINTTIPCONTAINER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1B137B30)
#define MOLEMOLE_TELEPORTPOINTTIPCONTAINER_FMKNNCFALIA_OFFSET UNITYSDK_OFFSET(0x1B138AB0)
#define MOLEMOLE_TELEPORTPOINTTIPCONTAINER_MAIDECNCBIO_OFFSET UNITYSDK_OFFSET(0x1B137FB0)
#define MOLEMOLE_TELEPORTPOINTTIPCONTAINER_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x1B138D00)
#define MOLEMOLE_TELEPORTPOINTTIPCONTAINER_OBCMEBMAAGK_OFFSET UNITYSDK_OFFSET(0x1B137E40)
#define MOLEMOLE_TELEPORTPOINTTIPCONTAINER_PLFBNAHEHOJ_OFFSET UNITYSDK_OFFSET(0x1B138DC0)
#define MOLEMOLE_TELEPORTPOINTTIPCONTAINER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B137D50)
#define MOLEMOLE_TELEPORTPOINTTIPCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B137910)

namespace MoleMole
{
	inline static constexpr unsigned int TeleportPointTipContainer_TypeDefinitionIndex = 48055;

	class TeleportPointTipContainer : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::MoleMole::TeleportPointTipContainer*>** StaticGet_BIAEDMCFCDM()
		{
			return (::System::Collections::Generic::List_1<::MoleMole::TeleportPointTipContainer*>**)Il2CppClass::FromTypeDefinitionIndex(TeleportPointTipContainer_TypeDefinitionIndex)->GetStaticField(0x47010);
		}
		static ::System::Collections::Generic::List_1<::MoleMole::TeleportPointTipContainer*>** StaticGet_IGCAMEPPBNK()
		{
			return (::System::Collections::Generic::List_1<::MoleMole::TeleportPointTipContainer*>**)Il2CppClass::FromTypeDefinitionIndex(TeleportPointTipContainer_TypeDefinitionIndex)->GetStaticField(0x47018);
		}
		::MoleMole::UIWindowController* BAPAPPNFGGF; // 0x10
		::System::Collections::Generic::List_1<::MoleMole::UITeleportPointTipChildWindowController*>* JOKAMPAPEIF; // 0x18
		::System::Collections::Generic::List_1<::MoleMole::UITeleportPointTipChildWindowController*>* AMABFACICGN; // 0x20
		::UnityEngine::Transform* KACNNMCEOBJ; // 0x28
		::System::Collections::Generic::List_1<::MoleMole::UITeleportPointTipChildWindowController*>* COJMOGNMJPJ; // 0x30
		::System::Boolean OJFNCOBLANK; // 0x38

		::System::Void _ctor(::UnityEngine::Transform* FLMBHOFPEPN, ::MoleMole::UIWindowController* IHLDAGIKMKN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTPOINTTIPCONTAINER__CTOR_OFFSET))(this, FLMBHOFPEPN, IHLDAGIKMKN);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTPOINTTIPCONTAINER__CCTOR_OFFSET))();
		}

		static ::System::Void ClearStaticState()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTPOINTTIPCONTAINER_CLEARSTATICSTATE_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTPOINTTIPCONTAINER_DISPOSE_OFFSET))(this);
		}

		::System::Void OBCMEBMAAGK(::System::UInt32 GKLLGGAELNG)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTPOINTTIPCONTAINER_OBCMEBMAAGK_OFFSET))(this, GKLLGGAELNG);
		}

		::System::Void MAIDECNCBIO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTPOINTTIPCONTAINER_MAIDECNCBIO_OFFSET))(this);
		}

		::System::Void AMOMOHMDCLH(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTPOINTTIPCONTAINER_AMOMOHMDCLH_OFFSET))(this, JKPKOLGAMFD);
		}

		static ::System::Void FMKNNCFALIA()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTPOINTTIPCONTAINER_FMKNNCFALIA_OFFSET))();
		}

		::System::Void MKNFDNBLCAG(::MoleMole::UITeleportPointTipChildWindowController* KALKEPJLGIN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UITeleportPointTipChildWindowController*))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTPOINTTIPCONTAINER_MKNFDNBLCAG_OFFSET))(this, KALKEPJLGIN);
		}

		::System::Void PLFBNAHEHOJ(::System::EventArgs* JKPKOLGAMFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_TELEPORTPOINTTIPCONTAINER_PLFBNAHEHOJ_OFFSET))(this, JKPKOLGAMFD);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/LPDICNKDECA.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/GAELIHBNOPM.h"

namespace MoleMole::Config { class LinkZoneTeamExQTEAvatarSlotInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }

#define MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_EJNOCDLGEII_OFFSET UNITYSDK_OFFSET(0x14F2A440)
#define MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_IDGLNGIHEIE_OFFSET UNITYSDK_OFFSET(0x14F298D0)
#define MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_LOCJEHCKIPF_OFFSET UNITYSDK_OFFSET(0x14F2A230)
#define MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_NHLLHOPABJA_OFFSET UNITYSDK_OFFSET(0x14F29530)
#define MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_NPIOIHKLHFI_OFFSET UNITYSDK_OFFSET(0x14F29E30)
#define MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_OGBIOAILLCO_OFFSET UNITYSDK_OFFSET(0x14F29090)
#define MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x14F291E0)
#define MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14F28FD0)
#define MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x14F2A390)
#define MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F294F0)
#define MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON__CTOR_OFFSET UNITYSDK_OFFSET(0x14F29420)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLinkZoneTeamExQTERoleIcon_TypeDefinitionIndex = 56371;

	class MonoLinkZoneTeamExQTERoleIcon : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_HELNHNBIEEA()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoLinkZoneTeamExQTERoleIcon_TypeDefinitionIndex)->GetStaticField(0x12F30);
		}
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* RoleIconPsRenders; // 0x18
		::LPDICNKDECA TeamExQTEType; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Texture2D*>* BDDOPMPHCAG; // 0x28
		::System::Collections::Generic::List_1<::Foundation::AssetRequestHandle>* OIGEJODBCCE; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON__CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_ONDESTROY_OFFSET))(this);
		}

		::System::Void NHLLHOPABJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_NHLLHOPABJA_OFFSET))(this);
		}

		::System::Void IDGLNGIHEIE(::UnityEngine::Renderer* LMGCMELBBOF, ::System::String* DJMLEPOOMFA, ::System::Int32 OALDPIAPJDD, ::System::Int32 NAOOJMBJMCH, ::System::Int32 PKLLJJCNPHE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_IDGLNGIHEIE_OFFSET))(this, LMGCMELBBOF, DJMLEPOOMFA, OALDPIAPJDD, NAOOJMBJMCH, PKLLJJCNPHE);
		}

		::System::Void LOCJEHCKIPF(::System::Collections::Generic::List_1<::GAELIHBNOPM>* AGPEEKIACJG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::GAELIHBNOPM>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_LOCJEHCKIPF_OFFSET))(this, AGPEEKIACJG);
		}

		::System::Void PJPMNEMEHCJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_PJPMNEMEHCJ_OFFSET))(this);
		}

		::MoleMole::Config::LinkZoneTeamExQTEAvatarSlotInfo* NPIOIHKLHFI(::System::Int32 NAOOJMBJMCH, ::System::Int32 PKLLJJCNPHE, ::System::Int32 IMABEPIIOFM)
		{
			return ((::MoleMole::Config::LinkZoneTeamExQTEAvatarSlotInfo*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_NPIOIHKLHFI_OFFSET))(this, NAOOJMBJMCH, PKLLJJCNPHE, IMABEPIIOFM);
		}

		::System::Void EJNOCDLGEII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_EJNOCDLGEII_OFFSET))(this);
		}

		::System::Void OGBIOAILLCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLINKZONETEAMEXQTEROLEICON_OGBIOAILLCO_OFFSET))(this);
		}
	};
}

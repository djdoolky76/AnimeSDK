#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/MoleMole/Config/ConfigAbilityTarget.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_COMMONABILITYTARGET_AGPHIHDPBOD_OFFSET UNITYSDK_OFFSET(0x1D4CDDE0)
#define MOLEMOLE_CONFIG_COMMONABILITYTARGET_ALFHCPCKONL_OFFSET UNITYSDK_OFFSET(0x1D4CDAB0)
#define MOLEMOLE_CONFIG_COMMONABILITYTARGET_BHPFOCJBBAN_OFFSET UNITYSDK_OFFSET(0x1D4CD4F0)
#define MOLEMOLE_CONFIG_COMMONABILITYTARGET_EGAHCKHHICF_OFFSET UNITYSDK_OFFSET(0x1D4CDCA0)
#define MOLEMOLE_CONFIG_COMMONABILITYTARGET_GCOOBHKKIPA_OFFSET UNITYSDK_OFFSET(0x1D4CD380)
#define MOLEMOLE_CONFIG_COMMONABILITYTARGET_HNCIKGELHEF_OFFSET UNITYSDK_OFFSET(0x1D4CD230)
#define MOLEMOLE_CONFIG_COMMONABILITYTARGET_JMHCFBKELFI_OFFSET UNITYSDK_OFFSET(0x1D4CDE40)
#define MOLEMOLE_CONFIG_COMMONABILITYTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x1D4CDDD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int CommonAbilityTarget_TypeDefinitionIndex = 67567;

	class CommonAbilityTarget : public ::MoleMole::Config::ConfigAbilityTarget
	{
	public:
		::System::Int32 searchCount; // 0x40
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* resultList; // 0x48
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* selectList; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_COMMONABILITYTARGET__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GGDFJOBIIIC>* HNCIKGELHEF(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LMDLIOAEHGK, ::System::UInt32 AHOJCPDOOCH)
		{
			return ((::System::Collections::Generic::List_1<::GGDFJOBIIIC>*(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_COMMONABILITYTARGET_HNCIKGELHEF_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, MKBNOGBFFMD, AKKLNKEOECJ, LMDLIOAEHGK, AHOJCPDOOCH);
		}

		::System::Boolean EGAHCKHHICF(::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LMDLIOAEHGK, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*& LFGKEEIMAEL)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_COMMONABILITYTARGET_EGAHCKHHICF_OFFSET))(this, LMDLIOAEHGK, LFGKEEIMAEL);
		}

		::System::Boolean AGPHIHDPBOD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_COMMONABILITYTARGET_AGPHIHDPBOD_OFFSET))(this);
		}

		::System::Collections::IEnumerable* JMHCFBKELFI()
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_COMMONABILITYTARGET_JMHCFBKELFI_OFFSET))(this);
		}

		::System::Boolean GCOOBHKKIPA(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::MoleMole::Battle::Entity*& BOHAMABALLO, ::UnityEngine::Vector3& JKIKPAMINIC)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_COMMONABILITYTARGET_GCOOBHKKIPA_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, MKBNOGBFFMD, AKKLNKEOECJ, BOHAMABALLO, JKIKPAMINIC);
		}

		::System::Boolean ALFHCPCKONL(::UnityEngine::Vector3& JKIKPAMINIC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_COMMONABILITYTARGET_ALFHCPCKONL_OFFSET))(this, JKIKPAMINIC);
		}

		::System::Void BHPFOCJBBAN(::MoleMole::Battle::Entity* FMCGPINOEPE, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* MKBNOGBFFMD, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::MoleMole::Battle::Entity* BOHAMABALLO, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* LFGKEEIMAEL, ::System::UInt32 AHOJCPDOOCH)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_COMMONABILITYTARGET_BHPFOCJBBAN_OFFSET))(this, FMCGPINOEPE, KDGLIEKCDJB, MKBNOGBFFMD, AKKLNKEOECJ, BOHAMABALLO, LFGKEEIMAEL, AHOJCPDOOCH);
		}
	};
}

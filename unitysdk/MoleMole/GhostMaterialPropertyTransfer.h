#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class GhostMaterialPropertyTransfer_Entry; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_CAOGAEPBIKP_OFFSET UNITYSDK_OFFSET(0x16E61C00)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_FHCPOAENJDB_OFFSET UNITYSDK_OFFSET(0x16E61D00)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_GET_NEEDSORIGINALMATERIALS_OFFSET UNITYSDK_OFFSET(0x16E61700)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_MPGFLJOGDLM_OFFSET UNITYSDK_OFFSET(0x16E618A0)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER__CTOR_OFFSET UNITYSDK_OFFSET(0x16E61820)

namespace MoleMole
{
	inline static constexpr unsigned int GhostMaterialPropertyTransfer_TypeDefinitionIndex = 89424;

	class GhostMaterialPropertyTransfer : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* entries; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_NeedsOriginalMaterials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_GET_NEEDSORIGINALMATERIALS_OFFSET))(this);
		}

		static ::System::Void MPGFLJOGDLM(::MoleMole::GhostMaterialPropertyTransfer_Entry* HFEKEOAHPJP, ::UnityEngine::Material* KDGLIEKCDJB, ::System::Int32 LPDKPGPADIP, ::UnityEngine::Material* NHILGDEOJDM)
		{
			return ((::System::Void(*)(::MoleMole::GhostMaterialPropertyTransfer_Entry*, ::UnityEngine::Material*, ::System::Int32, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_MPGFLJOGDLM_OFFSET))(HFEKEOAHPJP, KDGLIEKCDJB, LPDKPGPADIP, NHILGDEOJDM);
		}

		static ::System::Void CAOGAEPBIKP(::MoleMole::GhostMaterialPropertyTransfer_Entry* HFEKEOAHPJP, ::UnityEngine::Material* KDGLIEKCDJB, ::System::Int32 LPDKPGPADIP)
		{
			return ((::System::Void(*)(::MoleMole::GhostMaterialPropertyTransfer_Entry*, ::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_CAOGAEPBIKP_OFFSET))(HFEKEOAHPJP, KDGLIEKCDJB, LPDKPGPADIP);
		}

		::System::Void FHCPOAENJDB(::UnityEngine::Material* KDGLIEKCDJB, ::UnityEngine::Material* NHILGDEOJDM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_FHCPOAENJDB_OFFSET))(this, KDGLIEKCDJB, NHILGDEOJDM);
		}
	};
}

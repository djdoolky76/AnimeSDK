#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GhostMaterialPropertyTransfer_Entry_PFBCIBOGLJH.h"
#include "unitysdk/MoleMole/GhostMaterialPropertyTransfer_KGOJHJHBAOI.h"
#include "unitysdk/MoleMole/GhostMaterialPropertyTransfer_LHBJCCBGFAA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class String; }
namespace UnityEngine { class Texture; }

#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_ISUSABLE_OFFSET UNITYSDK_OFFSET(0x15101F30)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_READSORIGINALMATERIAL_OFFSET UNITYSDK_OFFSET(0x15101F90)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SHOWSCOLORVALUE_OFFSET UNITYSDK_OFFSET(0x151021A0)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SHOWSFLOATVALUE_OFFSET UNITYSDK_OFFSET(0x151020E0)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SHOWSSCALEOFFSETTOGGLE_OFFSET UNITYSDK_OFFSET(0x15102020)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SHOWSTEXTUREVALUE_OFFSET UNITYSDK_OFFSET(0x15102080)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SHOWSVECTORVALUE_OFFSET UNITYSDK_OFFSET(0x15102140)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SOURCEPROPERTYID_OFFSET UNITYSDK_OFFSET(0x15101FB0)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_TARGETPROPERTYID_OFFSET UNITYSDK_OFFSET(0x15101FA0)
#define MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x15102200)

namespace MoleMole
{
	inline static constexpr unsigned int GhostMaterialPropertyTransfer_Entry_TypeDefinitionIndex = 89426;

	class GhostMaterialPropertyTransfer_Entry : public ::System::Object
	{
	public:
		::System::Boolean enable; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* propertyName; // 0x18
		::MoleMole::GhostMaterialPropertyTransfer_KGOJHJHBAOI type; // 0x20
		::MoleMole::GhostMaterialPropertyTransfer_LHBJCCBGFAA source; // 0x24
		::System::String* sourcePropertyName; // 0x28
		::System::Boolean transferTextureScaleOffset; // 0x30
		::System::Byte _padding1[0x7];
		::UnityEngine::Texture* textureValue; // 0x38
		::System::Single floatValue; // 0x40
		::UnityEngine::Vector4 vectorValue; // 0x44
		::UnityEngine::Color colorValue; // 0x54
		::System::Byte _padding2[0x4];
		::MoleMole::GhostMaterialPropertyTransfer_Entry_PFBCIBOGLJH _targetIdCache; // 0x68
		::MoleMole::GhostMaterialPropertyTransfer_Entry_PFBCIBOGLJH _sourceIdCache; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsUsable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_ISUSABLE_OFFSET))(this);
		}

		::System::Boolean get_ReadsOriginalMaterial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_READSORIGINALMATERIAL_OFFSET))(this);
		}

		::System::Int32 get_TargetPropertyID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_TARGETPROPERTYID_OFFSET))(this);
		}

		::System::Int32 get_SourcePropertyID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SOURCEPROPERTYID_OFFSET))(this);
		}

		::System::Boolean get_ShowsScaleOffsetToggle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SHOWSSCALEOFFSETTOGGLE_OFFSET))(this);
		}

		::System::Boolean get_ShowsTextureValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SHOWSTEXTUREVALUE_OFFSET))(this);
		}

		::System::Boolean get_ShowsFloatValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SHOWSFLOATVALUE_OFFSET))(this);
		}

		::System::Boolean get_ShowsVectorValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SHOWSVECTORVALUE_OFFSET))(this);
		}

		::System::Boolean get_ShowsColorValue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GHOSTMATERIALPROPERTYTRANSFER_ENTRY_GET_SHOWSCOLORVALUE_OFFSET))(this);
		}
	};
}

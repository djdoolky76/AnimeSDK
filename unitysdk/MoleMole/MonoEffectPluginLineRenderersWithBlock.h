#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectPluginBase.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_COIIHHHEEOC_OFFSET UNITYSDK_OFFSET(0x1AD50140)
#define MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_DJKKMGLHKGN_OFFSET UNITYSDK_OFFSET(0x1AD4F570)
#define MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_EJNOCDLGEII_OFFSET UNITYSDK_OFFSET(0x1AD50440)
#define MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_OGBIOAILLCO_OFFSET UNITYSDK_OFFSET(0x1AD4F3D0)
#define MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1AD4F480)
#define MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1AD4F310)
#define MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x1AD4F4C0)
#define MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AD500F0)
#define MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD50090)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginLineRenderersWithBlock_TypeDefinitionIndex = 72778;

	class MonoEffectPluginLineRenderersWithBlock : public ::MoleMole::MonoEffectPluginBase
	{
	public:
		static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_KHHPFOEDOCC()
		{
			return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(MonoEffectPluginLineRenderersWithBlock_TypeDefinitionIndex)->GetStaticField(0x50D80);
		}
		// static const ::System::Int32 MKPJKPLDENG = 0x40; // 0x0
		::System::Single maxLength; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* outgoingTransform; // 0x20
		::UnityEngine::LayerMask layerMask; // 0x28
		::System::Boolean updateOnStart; // 0x2C
		::System::Byte _padding1[0x3];
		::System::Single updateInterval; // 0x30
		::System::Single EDLJEMLNLJE; // 0x34
		::System::Boolean OBGBLDFFAFC; // 0x38
		::System::Byte _padding2[0x7];
		::UnityEngine::Transform* endEffect; // 0x40
		::UnityEngine::Transform* blockEffect; // 0x48
		::Il2CppArray<::UnityEngine::LineRenderer*>* lineRenderers; // 0x50
		::System::Boolean JDHIDLFDKIE; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK__CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_ONDESTROY_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_UPDATE_OFFSET))(this);
		}

		::System::Void OGBIOAILLCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_OGBIOAILLCO_OFFSET))(this);
		}

		::System::Void DJKKMGLHKGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_DJKKMGLHKGN_OFFSET))(this);
		}

		::System::Void COIIHHHEEOC(::System::Boolean MONCHGMGEEA, ::UnityEngine::Transform* OLGPIFPDPFD, ::System::Boolean JAKPMONBELA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_COIIHHHEEOC_OFFSET))(this, MONCHGMGEEA, OLGPIFPDPFD, JAKPMONBELA);
		}

		::System::Void EJNOCDLGEII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINLINERENDERERSWITHBLOCK_EJNOCDLGEII_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalEntity.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DecalScaleMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class Action; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class DecalProjector_DecalProjectorAction; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ADD_ONALLDECALPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0x14D9F150)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ADD_ONDECALADD_OFFSET UNITYSDK_OFFSET(0x14D9EB40)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ADD_ONDECALMATERIALCHANGE_OFFSET UNITYSDK_OFFSET(0x14D9F0B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ADD_ONDECALPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0x14D9F980)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ADD_ONDECALREMOVE_OFFSET UNITYSDK_OFFSET(0x14D9E570)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_DECALENTITY_OFFSET UNITYSDK_OFFSET(0x14D9F740)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_DECALOFFSET_OFFSET UNITYSDK_OFFSET(0x14D81CE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_DECALSIZE_OFFSET UNITYSDK_OFFSET(0x14D81D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_DEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x14D9F4D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_DRAWDISTANCE_OFFSET UNITYSDK_OFFSET(0x14D9F860)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_EFFECTIVESCALE_OFFSET UNITYSDK_OFFSET(0x14D9E5E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_ENDANGLEFADE_OFFSET UNITYSDK_OFFSET(0x14D9F4E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_FADEFACTOR_OFFSET UNITYSDK_OFFSET(0x14D9F750)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_FADESCALE_OFFSET UNITYSDK_OFFSET(0x14D9EF70)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0x14D9F760)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x14D9F1B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_PIVOT_OFFSET UNITYSDK_OFFSET(0x14D9F720)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x14D9EA20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_SCALEMODE_OFFSET UNITYSDK_OFFSET(0x14D9EB30)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x14D9EC00)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_STARTANGLEFADE_OFFSET UNITYSDK_OFFSET(0x14D9F120)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_UVBIAS_OFFSET UNITYSDK_OFFSET(0x14D9EC20)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_UVSCALEBIAS_OFFSET UNITYSDK_OFFSET(0x14D81D40)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_UVSCALE_OFFSET UNITYSDK_OFFSET(0x14D9F7D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_INITMATERIAL_OFFSET UNITYSDK_OFFSET(0x14D9F2E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ISVALID_OFFSET UNITYSDK_OFFSET(0x14D9F4F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14D9F130)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14D9F7E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x14D9E760)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_REMOVE_ONALLDECALPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0x14D9F9E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_REMOVE_ONDECALADD_OFFSET UNITYSDK_OFFSET(0x14D9E8B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_REMOVE_ONDECALMATERIALCHANGE_OFFSET UNITYSDK_OFFSET(0x14D9EBA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_REMOVE_ONDECALPROPERTYCHANGE_OFFSET UNITYSDK_OFFSET(0x14D9F770)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_REMOVE_ONDECALREMOVE_OFFSET UNITYSDK_OFFSET(0x14D9F340)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_DECALENTITY_OFFSET UNITYSDK_OFFSET(0x14D9E910)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_DEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x14D9F110)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_DRAWDISTANCE_OFFSET UNITYSDK_OFFSET(0x14D9F3C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_ENDANGLEFADE_OFFSET UNITYSDK_OFFSET(0x14D9EF80)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_FADEFACTOR_OFFSET UNITYSDK_OFFSET(0x14D9EC30)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_FADESCALE_OFFSET UNITYSDK_OFFSET(0x14D9EE50)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x14D9F620)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_PIVOT_OFFSET UNITYSDK_OFFSET(0x14D9E650)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x14D9E5D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_SCALEMODE_OFFSET UNITYSDK_OFFSET(0x14D9ED50)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x14D9F870)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_STARTANGLEFADE_OFFSET UNITYSDK_OFFSET(0x14D9F1C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_UVBIAS_OFFSET UNITYSDK_OFFSET(0x14D9E920)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_UVSCALE_OFFSET UNITYSDK_OFFSET(0x14D9EA30)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_UPDATEALLDECALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14D9F3A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x14D9E860)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalProjector_TypeDefinitionIndex = 47606;

	class DecalProjector : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Material** StaticGet__defaultMaterial_k__BackingField()
		{
			return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(DecalProjector_TypeDefinitionIndex)->GetStaticField(0x292F8, 2);
		}
		static ::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction** StaticGet_onDecalAdd()
		{
			return (::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction**)Il2CppClass::FromTypeDefinitionIndex(DecalProjector_TypeDefinitionIndex)->GetStaticField(0x29300, 2);
		}
		static ::System::Action** StaticGet_onAllDecalPropertyChange()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DecalProjector_TypeDefinitionIndex)->GetStaticField(0x29308, 2);
		}
		static ::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction** StaticGet_onDecalMaterialChange()
		{
			return (::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction**)Il2CppClass::FromTypeDefinitionIndex(DecalProjector_TypeDefinitionIndex)->GetStaticField(0x29310, 2);
		}
		static ::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction** StaticGet_onDecalPropertyChange()
		{
			return (::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction**)Il2CppClass::FromTypeDefinitionIndex(DecalProjector_TypeDefinitionIndex)->GetStaticField(0x29318, 2);
		}
		static ::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction** StaticGet_onDecalRemove()
		{
			return (::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction**)Il2CppClass::FromTypeDefinitionIndex(DecalProjector_TypeDefinitionIndex)->GetStaticField(0x29320, 2);
		}
		::UnityEngine::Rendering::Universal::DecalEntity _decalEntity_k__BackingField; // 0x20
		::UnityEngine::Material* m_Material; // 0x28
		::System::Single m_DrawDistance; // 0x30
		::System::Single m_FadeScale; // 0x34
		::System::Single m_StartAngleFade; // 0x38
		::System::Single m_EndAngleFade; // 0x3C
		::UnityEngine::Vector2 m_UVScale; // 0x40
		::UnityEngine::Vector2 m_UVBias; // 0x48
		::System::UInt32 m_DecalLayerMask; // 0x50
		::UnityEngine::Rendering::Universal::DecalScaleMode m_ScaleMode; // 0x54
		::UnityEngine::Vector3 m_Offset; // 0x58
		::UnityEngine::Vector3 m_Size; // 0x64
		::System::Single m_FadeFactor; // 0x70
		::System::Byte _padding0[0x4];
		::UnityEngine::Material* m_OldMaterial; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR__CTOR_OFFSET))(this);
		}

		static ::System::Void add_onDecalRemove(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ADD_ONDECALREMOVE_OFFSET))(E195662459BB85EA);
		}

		::System::Void set_renderingLayerMask(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_RENDERINGLAYERMASK_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_effectiveScale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_EFFECTIVESCALE_OFFSET))(this);
		}

		::System::Void set_pivot(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_PIVOT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void remove_onDecalAdd(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_REMOVE_ONDECALADD_OFFSET))(E195662459BB85EA);
		}

		::System::Void set_decalEntity(::UnityEngine::Rendering::Universal::DecalEntity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalEntity))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_DECALENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_uvBias(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_UVBIAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_renderingLayerMask()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_RENDERINGLAYERMASK_OFFSET))(this);
		}

		::System::Void set_uvScale(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_UVSCALE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::Universal::DecalScaleMode get_scaleMode()
		{
			return ((::UnityEngine::Rendering::Universal::DecalScaleMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_SCALEMODE_OFFSET))(this);
		}

		static ::System::Void add_onDecalAdd(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ADD_ONDECALADD_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_onDecalMaterialChange(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_REMOVE_ONDECALMATERIALCHANGE_OFFSET))(E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_size()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_SIZE_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uvBias()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_UVBIAS_OFFSET))(this);
		}

		::System::Void set_fadeFactor(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_FADEFACTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_scaleMode(::UnityEngine::Rendering::Universal::DecalScaleMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DecalScaleMode))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_SCALEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_fadeScale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_FADESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_fadeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_FADESCALE_OFFSET))(this);
		}

		::System::Void set_endAngleFade(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_ENDANGLEFADE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void add_onDecalMaterialChange(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ADD_ONDECALMATERIALCHANGE_OFFSET))(E195662459BB85EA);
		}

		::UnityEngine::Vector4 get_uvScaleBias()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_UVSCALEBIAS_OFFSET))(this);
		}

		static ::System::Void set_defaultMaterial(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_DEFAULTMATERIAL_OFFSET))(E195662459BB85EA);
		}

		::System::Single get_startAngleFade()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_STARTANGLEFADE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ONDISABLE_OFFSET))(this);
		}

		static ::System::Void add_onAllDecalPropertyChange(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ADD_ONALLDECALPROPERTYCHANGE_OFFSET))(E195662459BB85EA);
		}

		::UnityEngine::Material* get_material()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_MATERIAL_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_decalSize()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_DECALSIZE_OFFSET))(this);
		}

		::System::Void set_startAngleFade(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_STARTANGLEFADE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_INITMATERIAL_OFFSET))(this);
		}

		static ::System::Void remove_onDecalRemove(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_REMOVE_ONDECALREMOVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void UpdateAllDecalProperties()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_UPDATEALLDECALPROPERTIES_OFFSET))();
		}

		::System::Void set_drawDistance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_DRAWDISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Material* get_defaultMaterial()
		{
			return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_DEFAULTMATERIAL_OFFSET))();
		}

		::System::Single get_endAngleFade()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_ENDANGLEFADE_OFFSET))(this);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ISVALID_OFFSET))(this);
		}

		::System::Void set_material(::UnityEngine::Material* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_MATERIAL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_pivot()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_PIVOT_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DecalEntity get_decalEntity()
		{
			return ((::UnityEngine::Rendering::Universal::DecalEntity(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_DECALENTITY_OFFSET))(this);
		}

		::System::Single get_fadeFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_FADEFACTOR_OFFSET))(this);
		}

		static ::System::Boolean get_isSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_ISSUPPORTED_OFFSET))();
		}

		static ::System::Void remove_onDecalPropertyChange(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_REMOVE_ONDECALPROPERTYCHANGE_OFFSET))(E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_decalOffset()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_DECALOFFSET_OFFSET))(this);
		}

		::UnityEngine::Vector2 get_uvScale()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_UVSCALE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ONENABLE_OFFSET))(this);
		}

		::System::Single get_drawDistance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_GET_DRAWDISTANCE_OFFSET))(this);
		}

		::System::Void set_size(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void add_onDecalPropertyChange(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::DecalProjector_DecalProjectorAction*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_ADD_ONDECALPROPERTYCHANGE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_onAllDecalPropertyChange(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALPROJECTOR_REMOVE_ONALLDECALPROPERTYCHANGE_OFFSET))(E195662459BB85EA);
		}
	};
}

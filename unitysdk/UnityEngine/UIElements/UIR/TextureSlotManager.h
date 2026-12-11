#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine::UIElements { class TextureRegistry; }

#define UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_BIND_OFFSET UNITYSDK_OFFSET(0x152C7080)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_FINDOLDESTSLOT_OFFSET UNITYSDK_OFFSET(0x152C7840)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_GET_FREESLOTS_OFFSET UNITYSDK_OFFSET(0x152C74C0)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_INDEXOF_OFFSET UNITYSDK_OFFSET(0x152C7550)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_MARKUSED_OFFSET UNITYSDK_OFFSET(0x152C74D0)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_RESET_OFFSET UNITYSDK_OFFSET(0x152C7740)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_SETGPUDATA_OFFSET UNITYSDK_OFFSET(0x152C72D0)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_SET_FREESLOTS_OFFSET UNITYSDK_OFFSET(0x152C7540)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_STARTNEWBATCH_OFFSET UNITYSDK_OFFSET(0x152C7980)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x152C79E0)
#define UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x152C7620)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int TextureSlotManager_TypeDefinitionIndex = 49236;

	class TextureSlotManager : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_slotIds()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(TextureSlotManager_TypeDefinitionIndex)->GetStaticField(0x2B680, 2);
		}
		static ::System::Int32* StaticGet_k_SlotCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextureSlotManager_TypeDefinitionIndex)->GetStaticField(0xCEE4, 1);
		}
		static ::System::Int32* StaticGet_k_SlotSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextureSlotManager_TypeDefinitionIndex)->GetStaticField(0xCEE8, 1);
		}
		static ::System::Int32* StaticGet_textureTableId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TextureSlotManager_TypeDefinitionIndex)->GetStaticField(0xCEEC, 1);
		}
		::Il2CppArray<::UnityEngine::UIElements::TextureId>* m_Textures; // 0x10
		::Il2CppArray<::System::Int32>* m_Tickets; // 0x18
		::System::Int32 m_CurrentTicket; // 0x20
		::System::Int32 m_FirstUsedTicket; // 0x24
		::Il2CppArray<::UnityEngine::Vector4>* m_GpuTextures; // 0x28
		::System::Int32 _FreeSlots_k__BackingField; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::TextureRegistry* textureRegistry; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER__CCTOR_OFFSET))();
		}

		::System::Void Bind(::UnityEngine::UIElements::TextureId F91819856C862CCF, ::System::Single BF8247A4D6DD67D2, ::System::Int32 B21E2FD5853694ED, ::UnityEngine::MaterialPropertyBlock* F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextureId, ::System::Single, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_BIND_OFFSET))(this, F91819856C862CCF, BF8247A4D6DD67D2, B21E2FD5853694ED, F1CD1F88EA7405C7);
		}

		::System::Int32 get_FreeSlots()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_GET_FREESLOTS_OFFSET))(this);
		}

		::System::Void MarkUsed(::System::Int32 ECA37EE6E340211F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_MARKUSED_OFFSET))(this, ECA37EE6E340211F);
		}

		::System::Void set_FreeSlots(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_SET_FREESLOTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetGpuData(::System::Int32 ECA37EE6E340211F, ::UnityEngine::UIElements::TextureId F91819856C862CCF, ::System::Int32 ED18BD26B4F9CC1A, ::System::Int32 B810C03E2EFFDF4D, ::System::Single BF8247A4D6DD67D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::TextureId, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_SETGPUDATA_OFFSET))(this, ECA37EE6E340211F, F91819856C862CCF, ED18BD26B4F9CC1A, B810C03E2EFFDF4D, BF8247A4D6DD67D2);
		}

		::System::Int32 IndexOf(::UnityEngine::UIElements::TextureId F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::TextureId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_INDEXOF_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 FindOldestSlot()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_FINDOLDESTSLOT_OFFSET))(this);
		}

		::System::Void StartNewBatch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_STARTNEWBATCH_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_TEXTURESLOTMANAGER_RESET_OFFSET))(this);
		}
	};
}

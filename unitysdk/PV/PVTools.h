#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace PV { class PVTools_TimelineBinding; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class FieldInfo; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableAsset; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class TimelineAsset; }
namespace UnityEngine::Timeline { class TimelineClip; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define PV_PVTOOLS_COPYCOMPONENTPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB2703E0)
#define PV_PVTOOLS_CREATENPC_OFFSET UNITYSDK_OFFSET(0xB26CFC0)
#define PV_PVTOOLS_CREATEPLAYER_OFFSET UNITYSDK_OFFSET(0xB26C110)
#define PV_PVTOOLS_FINDCLIPBINDINGS_OFFSET UNITYSDK_OFFSET(0xB270E00)
#define PV_PVTOOLS_FINDCORRESPONDINGGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xB26DC70)
#define PV_PVTOOLS_FINDMATCHINGTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB26E860)
#define PV_PVTOOLS_FINDTIMELINEBINDINGS_OFFSET UNITYSDK_OFFSET(0xB271810)
#define PV_PVTOOLS_GETALLTRACKS_OFFSET UNITYSDK_OFFSET(0xB26F440)
#define PV_PVTOOLS_GETCHILDTRACKS_OFFSET UNITYSDK_OFFSET(0xB26F8D0)
#define PV_PVTOOLS_GETEXPOSEDREFERENCEVALUE_OFFSET UNITYSDK_OFFSET(0xB270010)
#define PV_PVTOOLS_GETPLAYABLEDIRECTOR_OFFSET UNITYSDK_OFFSET(0xB26CA20)
#define PV_PVTOOLS_GETRELATIVEPATH_OFFSET UNITYSDK_OFFSET(0xB26EBE0)
#define PV_PVTOOLS_ISBINDINGRELATEDTOTARGET_OFFSET UNITYSDK_OFFSET(0xB26FD90)
#define PV_PVTOOLS_ISCHILDOF_OFFSET UNITYSDK_OFFSET(0xB26CB00)
#define PV_PVTOOLS_REPLACECLIPBINDING_OFFSET UNITYSDK_OFFSET(0xB26E350)
#define PV_PVTOOLS_REPLACEEXPOSEDREFERENCE_OFFSET UNITYSDK_OFFSET(0xB26C510)
#define PV_PVTOOLS_REPLACENPCGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xB26CD20)
#define PV_PVTOOLS_REPLACEPLAYERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xB26BF40)
#define PV_PVTOOLS_REPLACEPVFOLLOWTOOLREFERENCES_OFFSET UNITYSDK_OFFSET(0xB26FCE0)
#define PV_PVTOOLS_REPLACETIMELINEBINDINGS_OFFSET UNITYSDK_OFFSET(0xB26D5E0)
#define PV_PVTOOLS_SETUPPVAVATAR_OFFSET UNITYSDK_OFFSET(0xB26F060)
#define PV_PVTOOLS_TRYADDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xB26DF70)

namespace PV
{
	inline static constexpr unsigned int PVTools_TypeDefinitionIndex = 6831;

	class PVTools : public ::System::Object
	{
	public:
		static ::System::Void ReplacePlayerGameObject(::UnityEngine::GameObject* F185189E69096611)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_REPLACEPLAYERGAMEOBJECT_OFFSET))(F185189E69096611);
		}

		static ::System::Void ReplaceExposedReference(::UnityEngine::Playables::PlayableAsset* F01894C7D94557FD, ::System::Reflection::FieldInfo* AFE21B5EA2CE9E97, ::UnityEngine::Object* EC994A57A6D42B8E)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableAsset*, ::System::Reflection::FieldInfo*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_REPLACEEXPOSEDREFERENCE_OFFSET))(F01894C7D94557FD, AFE21B5EA2CE9E97, EC994A57A6D42B8E);
		}

		static ::System::Boolean IsChildOf(::UnityEngine::Transform* E2CEC2A6690E15E9, ::UnityEngine::Transform* EF161BAA3C9EB0E2)
		{
			return ((::System::Boolean(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_ISCHILDOF_OFFSET))(E2CEC2A6690E15E9, EF161BAA3C9EB0E2);
		}

		static ::System::Void ReplaceNpcGameObject(::UnityEngine::GameObject* F185189E69096611)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_REPLACENPCGAMEOBJECT_OFFSET))(F185189E69096611);
		}

		static ::System::Void ReplaceTimelineBindings(::System::Collections::Generic::List_1<::System::Object*>* B7242121A7446A8B, ::UnityEngine::GameObject* BEFFF90783DEFCF2, ::UnityEngine::GameObject* EF9157D439469F4D)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::Object*>*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_REPLACETIMELINEBINDINGS_OFFSET))(B7242121A7446A8B, BEFFF90783DEFCF2, EF9157D439469F4D);
		}

		static ::UnityEngine::Transform* FindMatchingTransform(::UnityEngine::Transform* B663DF66B46AC345, ::UnityEngine::GameObject* E70D8CE643E328BA, ::UnityEngine::GameObject* EF9157D439469F4D)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_FINDMATCHINGTRANSFORM_OFFSET))(B663DF66B46AC345, E70D8CE643E328BA, EF9157D439469F4D);
		}

		static ::System::Void SetupPVAvatar(::UnityEngine::Transform* BF8C417F89682FFC)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_SETUPPVAVATAR_OFFSET))(BF8C417F89682FFC);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* GetAllTracks(::UnityEngine::Timeline::TimelineAsset* E0AD141993B5C6FE)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>*(*)(::UnityEngine::Timeline::TimelineAsset*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_GETALLTRACKS_OFFSET))(E0AD141993B5C6FE);
		}

		static ::System::Void ReplacePVFollowToolReferences(::UnityEngine::GameObject* E70D8CE643E328BA, ::UnityEngine::GameObject* EF9157D439469F4D)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_REPLACEPVFOLLOWTOOLREFERENCES_OFFSET))(E70D8CE643E328BA, EF9157D439469F4D);
		}

		static ::System::String* GetRelativePath(::UnityEngine::Transform* BC540AF61DCC47B7, ::UnityEngine::Transform* A729875DF9D84702)
		{
			return ((::System::String*(*)(::UnityEngine::Transform*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_GETRELATIVEPATH_OFFSET))(BC540AF61DCC47B7, A729875DF9D84702);
		}

		static ::System::Void CreatePlayer(::System::Action_1<::UnityEngine::Transform*>* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::System::Action_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_CREATEPLAYER_OFFSET))(E72EDA4EF58A5DCB);
		}

		static ::System::Boolean IsBindingRelatedToTarget(::UnityEngine::Object* F50ADAA8F2C8B162, ::UnityEngine::GameObject* F185189E69096611)
		{
			return ((::System::Boolean(*)(::UnityEngine::Object*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_ISBINDINGRELATEDTOTARGET_OFFSET))(F50ADAA8F2C8B162, F185189E69096611);
		}

		static ::System::Void ReplaceClipBinding(::PV::PVTools_TimelineBinding* F50ADAA8F2C8B162, ::UnityEngine::Object* EC994A57A6D42B8E)
		{
			return ((::System::Void(*)(::PV::PVTools_TimelineBinding*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_REPLACECLIPBINDING_OFFSET))(F50ADAA8F2C8B162, EC994A57A6D42B8E);
		}

		static ::UnityEngine::Object* GetExposedReferenceValue(::UnityEngine::Playables::PlayableAsset* F01894C7D94557FD, ::System::Reflection::FieldInfo* AFE21B5EA2CE9E97, ::UnityEngine::GameObject* F185189E69096611)
		{
			return ((::UnityEngine::Object*(*)(::UnityEngine::Playables::PlayableAsset*, ::System::Reflection::FieldInfo*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_GETEXPOSEDREFERENCEVALUE_OFFSET))(F01894C7D94557FD, AFE21B5EA2CE9E97, F185189E69096611);
		}

		static ::UnityEngine::Component* TryAddComponent(::UnityEngine::GameObject* E10EA95C3EACC18F, ::System::Type* A446996F50BA2D0B, ::UnityEngine::Component* FDB2363D76A4F473)
		{
			return ((::UnityEngine::Component*(*)(::UnityEngine::GameObject*, ::System::Type*, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_TRYADDCOMPONENT_OFFSET))(E10EA95C3EACC18F, A446996F50BA2D0B, FDB2363D76A4F473);
		}

		static ::UnityEngine::GameObject* FindCorrespondingGameObject(::UnityEngine::GameObject* F1BBC8F338F63105, ::UnityEngine::GameObject* B47762C1BEFCFFD7, ::UnityEngine::GameObject* F5F7E11B907B0905)
		{
			return ((::UnityEngine::GameObject*(*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_FINDCORRESPONDINGGAMEOBJECT_OFFSET))(F1BBC8F338F63105, B47762C1BEFCFFD7, F5F7E11B907B0905);
		}

		static ::UnityEngine::Playables::PlayableDirector* GetPlayableDirector()
		{
			return ((::UnityEngine::Playables::PlayableDirector*(*)())((::PBYTE)hIl2Cpp + PV_PVTOOLS_GETPLAYABLEDIRECTOR_OFFSET))();
		}

		static ::System::Void FindClipBindings(::UnityEngine::Timeline::TimelineClip* EB780E04E31A524D, ::UnityEngine::GameObject* F185189E69096611, ::System::Collections::Generic::List_1<::System::Object*>* B7242121A7446A8B)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::GameObject*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_FINDCLIPBINDINGS_OFFSET))(EB780E04E31A524D, F185189E69096611, B7242121A7446A8B);
		}

		static ::System::Void CopyComponentProperties(::UnityEngine::Component* FF234AD3F764F6AB, ::UnityEngine::Component* A729875DF9D84702)
		{
			return ((::System::Void(*)(::UnityEngine::Component*, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_COPYCOMPONENTPROPERTIES_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702);
		}

		static ::System::Void GetChildTracks(::UnityEngine::Timeline::TrackAsset* B174750E504E8979, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* E4872D0C38BE87A9)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::TrackAsset*, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_GETCHILDTRACKS_OFFSET))(B174750E504E8979, E4872D0C38BE87A9);
		}

		static ::System::Void CreateNpc(::System::UInt32 B5E838D11F7E6DA5, ::System::Action_1<::UnityEngine::Transform*>* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Action_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_CREATENPC_OFFSET))(B5E838D11F7E6DA5, E72EDA4EF58A5DCB);
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* FindTimelineBindings(::UnityEngine::GameObject* F185189E69096611)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + PV_PVTOOLS_FINDTIMELINEBINDINGS_OFFSET))(F185189E69096611);
		}
	};
}

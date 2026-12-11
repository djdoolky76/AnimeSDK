#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class ScriptableObject; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_CREATEANIMATIONCLIPFORTRACK_OFFSET UNITYSDK_OFFSET(0x14FEA8C0)
#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_GENERATEUNIQUEACTORNAME_OFFSET UNITYSDK_OFFSET(0x14FDF630)
#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_REMOVEASSETFROMOBJECT_OFFSET UNITYSDK_OFFSET(0x14FE5C50)
#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_SAVEASSETINTOOBJECT_OFFSET UNITYSDK_OFFSET(0x14FDCE10)
#define UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_VALIDATEPARENTTRACK_OFFSET UNITYSDK_OFFSET(0x14FDF3C0)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TimelineCreateUtilities_TypeDefinitionIndex = 59238;

	class TimelineCreateUtilities : public ::System::Object
	{
	public:
		static ::System::Void SaveAssetIntoObject(::UnityEngine::Object* A6329ED28C729D3D, ::UnityEngine::Object* FCE4C0D7E9179EB0)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_SAVEASSETINTOOBJECT_OFFSET))(A6329ED28C729D3D, FCE4C0D7E9179EB0);
		}

		static ::System::String* GenerateUniqueActorName(::System::Collections::Generic::List_1<::UnityEngine::ScriptableObject*>* AA13125F09B71BC5, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::Collections::Generic::List_1<::UnityEngine::ScriptableObject*>*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_GENERATEUNIQUEACTORNAME_OFFSET))(AA13125F09B71BC5, E72BDBB74FF9E4A2);
		}

		static ::System::Void RemoveAssetFromObject(::UnityEngine::Object* A6329ED28C729D3D, ::UnityEngine::Object* FCE4C0D7E9179EB0)
		{
			return ((::System::Void(*)(::UnityEngine::Object*, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_REMOVEASSETFROMOBJECT_OFFSET))(A6329ED28C729D3D, FCE4C0D7E9179EB0);
		}

		static ::System::Boolean ValidateParentTrack(::UnityEngine::Timeline::TrackAsset* EF161BAA3C9EB0E2, ::System::Type* F75AB148AD0DD911)
		{
			return ((::System::Boolean(*)(::UnityEngine::Timeline::TrackAsset*, ::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_VALIDATEPARENTTRACK_OFFSET))(EF161BAA3C9EB0E2, F75AB148AD0DD911);
		}

		static ::UnityEngine::AnimationClip* CreateAnimationClipForTrack(::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Timeline::TrackAsset* B5FB78D0DF844180, ::System::Boolean B5737688F3576BC4)
		{
			return ((::UnityEngine::AnimationClip*(*)(::System::String*, ::UnityEngine::Timeline::TrackAsset*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINECREATEUTILITIES_CREATEANIMATIONCLIPFORTRACK_OFFSET))(E72BDBB74FF9E4A2, B5FB78D0DF844180, B5737688F3576BC4);
		}
	};
}

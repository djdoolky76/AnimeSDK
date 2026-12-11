#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

class AFC4AD8610F2DB4A;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Object; }
namespace miHoYo::HYG::DOAnimation { class AnimationAssetWrapper; }

#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_ADDPATH_OFFSET UNITYSDK_OFFSET(0xA9FBEC0)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xA9FA960)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_DECREMENTREF_OFFSET UNITYSDK_OFFSET(0xA9FB0B0)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xA9FB730)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_INCREMENTREF_OFFSET UNITYSDK_OFFSET(0xA9FAE90)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xA9FAA20)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_ISCLOTHANIMEXIST_OFFSET UNITYSDK_OFFSET(0xA9FAD20)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_LOGCACHESTATUS_OFFSET UNITYSDK_OFFSET(0xA9FB540)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xA9FB3F0)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_ONPREWARMASSETLOADED_OFFSET UNITYSDK_OFFSET(0xA9FBB90)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_RELEASEASSET_OFFSET UNITYSDK_OFFSET(0xA9FB160)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_REMOVEKEY_OFFSET UNITYSDK_OFFSET(0xA9FC110)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_RESETPREWARMSTATS_OFFSET UNITYSDK_OFFSET(0xA9FBAF0)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA9FBAC0)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER___IFIXBASEPROXY_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xA9FBAD0)
#define MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER___IFIXBASEPROXY_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xA9FBAE0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int AnimationResManager_TypeDefinitionIndex = 547;

	class AnimationResManager : public ::miHoYo::HYG::GlobalManager
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Boolean>* _clothAnimExistCache; // 0x18
		::AFC4AD8610F2DB4A* _lruCache; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _instanceIdToHash; // 0x28
		::System::Collections::Generic::HashSet_1<::System::Int32>* _prewarmingHashes; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::String*>*>* _keyToPaths; // 0x38
		::System::Collections::Generic::HashSet_1<::System::String*>* _pathBuffer; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::DOAnimation::AnimationAssetWrapper*>* _assetCache; // 0x48
		::System::Int32 _prewarmGeneration; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_INIT_OFFSET))(this);
		}

		::System::Boolean IsClothAnimExist(::System::String* BF06102FC72EF559)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_ISCLOTHANIMEXIST_OFFSET))(this, BF06102FC72EF559);
		}

		::System::Void IncrementRef(::UnityEngine::Object* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_INCREMENTREF_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void DecrementRef(::UnityEngine::Object* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_DECREMENTREF_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void OnLevelPrepare(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_ONLEVELPREPARE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_DESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearOnLevelDestroy(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER___IFIXBASEPROXY_CLEARONLEVELDESTROY_OFFSET))(this, BB578268137759BE);
		}

		::System::Void LogCacheStatus(::System::Boolean E781E4479D70996D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_LOGCACHESTATUS_OFFSET))(this, E781E4479D70996D);
		}

		::System::Void __iFixBaseProxy_OnLevelPrepare(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER___IFIXBASEPROXY_ONLEVELPREPARE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ResetPrewarmStats()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_RESETPREWARMSTATS_OFFSET))(this);
		}

		::System::Void ReleaseAsset(::UnityEngine::Object* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_RELEASEASSET_OFFSET))(this, F01894C7D94557FD);
		}

		::System::Void OnPrewarmAssetLoaded(::System::Int32 A558629AC86B2EC8, ::System::Int32 E60591431F218F17, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::Object* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_ONPREWARMASSETLOADED_OFFSET))(this, A558629AC86B2EC8, E60591431F218F17, B43ACA30C7AD4716, E60C781D5FF2FD9B, F01894C7D94557FD);
		}

		::System::Void AddPath(::System::String* A4976DFCF4542F84, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_ADDPATH_OFFSET))(this, A4976DFCF4542F84, F3750C4E81B54C2E);
		}

		::System::Void RemoveKey(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_ANIMATIONRESMANAGER_REMOVEKEY_OFFSET))(this, A4976DFCF4542F84);
		}
	};
}

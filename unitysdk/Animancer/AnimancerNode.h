#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Key.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/Animancer/FastEnumerator_1.h"

namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace Animancer { class IPlayableWrapper; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Text { class StringBuilder; }

#define ANIMANCER_ANIMANCERNODE_ANIMANCER_ICOPYABLE_ANIMANCER_ANIMANCERNODE__COPYFROM_OFFSET UNITYSDK_OFFSET(0x61B8E60)
#define ANIMANCER_ANIMANCERNODE_ANIMANCER_IPLAYABLEWRAPPER_GETCHILD_OFFSET UNITYSDK_OFFSET(0x61B9210)
#define ANIMANCER_ANIMANCERNODE_ANIMANCER_IUPDATABLE_UPDATE_OFFSET UNITYSDK_OFFSET(0x61B9B00)
#define ANIMANCER_ANIMANCERNODE_APPENDDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x61AD6B0)
#define ANIMANCER_ANIMANCERNODE_APPENDDETAILS_OFFSET UNITYSDK_OFFSET(0x619E9B0)
#define ANIMANCER_ANIMANCERNODE_APPENDIKDETAILS_OFFSET UNITYSDK_OFFSET(0x61AD400)
#define ANIMANCER_ANIMANCERNODE_APPLYCONNECTEDSTATE_OFFSET UNITYSDK_OFFSET(0x61B8A40)
#define ANIMANCER_ANIMANCERNODE_APPLYWEIGHT_OFFSET UNITYSDK_OFFSET(0x61B9230)
#define ANIMANCER_ANIMANCERNODE_CONNECTALLCHILDRENTOGRAPH_OFFSET UNITYSDK_OFFSET(0x61AE410)
#define ANIMANCER_ANIMANCERNODE_CONNECTTOGRAPH_OFFSET UNITYSDK_OFFSET(0x61A07F0)
#define ANIMANCER_ANIMANCERNODE_COPYIKFLAGS_OFFSET UNITYSDK_OFFSET(0x61B90E0)
#define ANIMANCER_ANIMANCERNODE_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61B8C50)
#define ANIMANCER_ANIMANCERNODE_DESTROYPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61B88C0)
#define ANIMANCER_ANIMANCERNODE_DISCONNECTFROMGRAPH_OFFSET UNITYSDK_OFFSET(0x61A04E0)
#define ANIMANCER_ANIMANCERNODE_DISCONNECTWEIGHTLESSCHILDRENFROMGRAPH_OFFSET UNITYSDK_OFFSET(0x61AE610)
#define ANIMANCER_ANIMANCERNODE_GETCHILD_OFFSET UNITYSDK_OFFSET(0x61B8DA0)
#define ANIMANCER_ANIMANCERNODE_GETDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x61B4BE0)
#define ANIMANCER_ANIMANCERNODE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x61B97B0)
#define ANIMANCER_ANIMANCERNODE_GET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61B95C0)
#define ANIMANCER_ANIMANCERNODE_GET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x61B8D30)
#define ANIMANCER_ANIMANCERNODE_GET_APPLYPARENTANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61B8E30)
#define ANIMANCER_ANIMANCERNODE_GET_APPLYPARENTFOOTIK_OFFSET UNITYSDK_OFFSET(0x61B94F0)
#define ANIMANCER_ANIMANCERNODE_GET_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x61B9A80)
#define ANIMANCER_ANIMANCERNODE_GET_EFFECTIVESPEED_OFFSET UNITYSDK_OFFSET(0x61A1910)
#define ANIMANCER_ANIMANCERNODE_GET_EFFECTIVEWEIGHT_OFFSET UNITYSDK_OFFSET(0x61A62C0)
#define ANIMANCER_ANIMANCERNODE_GET_FADESPEED_OFFSET UNITYSDK_OFFSET(0x61B9200)
#define ANIMANCER_ANIMANCERNODE_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x61B9BC0)
#define ANIMANCER_ANIMANCERNODE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x61A3AD0)
#define ANIMANCER_ANIMANCERNODE_GET_KEEPCHILDRENCONNECTED_OFFSET UNITYSDK_OFFSET(0x61B9AE0)
#define ANIMANCER_ANIMANCERNODE_GET_PARENTEFFECTIVESPEED_OFFSET UNITYSDK_OFFSET(0x61B8670)
#define ANIMANCER_ANIMANCERNODE_GET_PLAYABLE_OFFSET UNITYSDK_OFFSET(0x61B9630)
#define ANIMANCER_ANIMANCERNODE_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x61B9A90)
#define ANIMANCER_ANIMANCERNODE_GET_SPEED_OFFSET UNITYSDK_OFFSET(0x61B8660)
#define ANIMANCER_ANIMANCERNODE_GET_TARGETWEIGHT_OFFSET UNITYSDK_OFFSET(0x61B95B0)
#define ANIMANCER_ANIMANCERNODE_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x61B9AC0)
#define ANIMANCER_ANIMANCERNODE_ONADDCHILD_1_OFFSET UNITYSDK_OFFSET(0x61A0A60)
#define ANIMANCER_ANIMANCERNODE_ONADDCHILD_OFFSET UNITYSDK_OFFSET(0x61B8B50)
#define ANIMANCER_ANIMANCERNODE_ONREMOVECHILD_OFFSET UNITYSDK_OFFSET(0x61B8980)
#define ANIMANCER_ANIMANCERNODE_RECREATEPLAYABLERECURSIVE_OFFSET UNITYSDK_OFFSET(0x61B9BD0)
#define ANIMANCER_ANIMANCERNODE_RECREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x61B87E0)
#define ANIMANCER_ANIMANCERNODE_REQUIREUPDATE_OFFSET UNITYSDK_OFFSET(0x61B8590)
#define ANIMANCER_ANIMANCERNODE_SETDEBUGNAME_OFFSET UNITYSDK_OFFSET(0x61B9AF0)
#define ANIMANCER_ANIMANCERNODE_SETWEIGHTDIRTY_OFFSET UNITYSDK_OFFSET(0x61B8520)
#define ANIMANCER_ANIMANCERNODE_SETWEIGHT_OFFSET UNITYSDK_OFFSET(0x61B9520)
#define ANIMANCER_ANIMANCERNODE_SET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x619F4D0)
#define ANIMANCER_ANIMANCERNODE_SET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x619CBA0)
#define ANIMANCER_ANIMANCERNODE_SET_APPLYPARENTANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61B9780)
#define ANIMANCER_ANIMANCERNODE_SET_APPLYPARENTFOOTIK_OFFSET UNITYSDK_OFFSET(0x61B8C00)
#define ANIMANCER_ANIMANCERNODE_SET_EFFECTIVESPEED_OFFSET UNITYSDK_OFFSET(0x61B97C0)
#define ANIMANCER_ANIMANCERNODE_SET_FADESPEED_OFFSET UNITYSDK_OFFSET(0x61B8510)
#define ANIMANCER_ANIMANCERNODE_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x61B9BB0)
#define ANIMANCER_ANIMANCERNODE_SET_ROOT_OFFSET UNITYSDK_OFFSET(0x61B9AD0)
#define ANIMANCER_ANIMANCERNODE_SET_SPEED_OFFSET UNITYSDK_OFFSET(0x61B8FD0)
#define ANIMANCER_ANIMANCERNODE_SET_TARGETWEIGHT_OFFSET UNITYSDK_OFFSET(0x61B90D0)
#define ANIMANCER_ANIMANCERNODE_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x619D170)
#define ANIMANCER_ANIMANCERNODE_STARTFADE_1_OFFSET UNITYSDK_OFFSET(0x61B98C0)
#define ANIMANCER_ANIMANCERNODE_STARTFADE_OFFSET UNITYSDK_OFFSET(0x619E060)
#define ANIMANCER_ANIMANCERNODE_STOP_OFFSET UNITYSDK_OFFSET(0x619F890)
#define ANIMANCER_ANIMANCERNODE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_ANIMANCER_ANIMANCERSTATE__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x61B8600)
#define ANIMANCER_ANIMANCERNODE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x61B9A20)
#define ANIMANCER_ANIMANCERNODE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x61B95A0)
#define ANIMANCER_ANIMANCERNODE_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x61B9AA0)
#define ANIMANCER_ANIMANCERNODE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x61B8D20)
#define ANIMANCER_ANIMANCERNODE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61B8C40)
#define ANIMANCER_ANIMANCERNODE_UPDATEFADE_OFFSET UNITYSDK_OFFSET(0x61B9660)
#define ANIMANCER_ANIMANCERNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0x61B9640)
#define ANIMANCER_ANIMANCERNODE__CCTOR_OFFSET UNITYSDK_OFFSET(0x61B8C30)
#define ANIMANCER_ANIMANCERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x619E520)

namespace Animancer
{
	inline static constexpr unsigned int AnimancerNode_TypeDefinitionIndex = 58076;

	class AnimancerNode : public ::Animancer::Key
	{
	public:
		static ::System::Boolean* StaticGet__ApplyParentFootIK_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AnimancerNode_TypeDefinitionIndex)->GetStaticField(0x2A4, 1);
		}
		static ::System::Boolean* StaticGet__ApplyParentAnimatorIK_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AnimancerNode_TypeDefinitionIndex)->GetStaticField(0x2A5, 1);
		}
		::Animancer::AnimancerPlayable* _Root; // 0x18
		::System::Boolean _IsWeightDirty; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single _Weight; // 0x24
		::UnityEngine::Playables::Playable _Playable; // 0x28
		::System::Single _FadeSpeed_k__BackingField; // 0x38
		::System::Int32 _Index_k__BackingField; // 0x3C
		::System::Single _TargetWeight_k__BackingField; // 0x40
		::System::Single _Speed; // 0x44

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_ISVALID_OFFSET))(this);
		}

		::System::Void set_FadeSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SET_FADESPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetWeightDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SETWEIGHTDIRTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::Animancer::AnimancerState*>* System_Collections_Generic_IEnumerable_Animancer_AnimancerState__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::Animancer::AnimancerState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_ANIMANCER_ANIMANCERSTATE__GETENUMERATOR_OFFSET))(this);
		}

		::System::Void DisconnectFromGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_DISCONNECTFROMGRAPH_OFFSET))(this);
		}

		::System::Single get_Speed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_SPEED_OFFSET))(this);
		}

		::System::Single get_EffectiveSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_EFFECTIVESPEED_OFFSET))(this);
		}

		::System::Void RecreatePlayable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_RECREATEPLAYABLE_OFFSET))(this);
		}

		::System::Single get_EffectiveWeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_EFFECTIVEWEIGHT_OFFSET))(this);
		}

		::System::Void OnRemoveChild(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_ONREMOVECHILD_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void ApplyConnectedState(::Animancer::IPlayableWrapper* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::IPlayableWrapper*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_APPLYCONNECTEDSTATE_OFFSET))(this, EF161BAA3C9EB0E2);
		}

		::System::Void OnAddChild(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_ONADDCHILD_OFFSET))(this, E4A1E691C4AF0F81);
		}

		static ::System::Void set_ApplyParentFootIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SET_APPLYPARENTFOOTIK_OFFSET))(E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_TOSTRING_OFFSET))(this);
		}

		::System::Void CreatePlayable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_CREATEPLAYABLE_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Boolean get_ApplyFootIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_APPLYFOOTIK_OFFSET))(this);
		}

		::Animancer::AnimancerState* GetChild(::System::Int32 A49D34EC4D431153)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GETCHILD_OFFSET))(this, A49D34EC4D431153);
		}

		static ::System::Boolean get_ApplyParentAnimatorIK()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_APPLYPARENTANIMATORIK_OFFSET))();
		}

		::System::Void Animancer_ICopyable_Animancer_AnimancerNode__CopyFrom(::Animancer::AnimancerNode* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_ANIMANCER_ICOPYABLE_ANIMANCER_ANIMANCERNODE__COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void set_TargetWeight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SET_TARGETWEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CopyIKFlags(::Animancer::AnimancerNode* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_COPYIKFLAGS_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void set_ApplyFootIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SET_APPLYFOOTIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RequireUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_REQUIREUPDATE_OFFSET))(this);
		}

		::System::Void Stop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_STOP_OFFSET))(this);
		}

		::System::Single get_FadeSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_FADESPEED_OFFSET))(this);
		}

		::Animancer::AnimancerNode* Animancer_IPlayableWrapper_GetChild(::System::Int32 A49D34EC4D431153)
		{
			return ((::Animancer::AnimancerNode*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_ANIMANCER_IPLAYABLEWRAPPER_GETCHILD_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ApplyWeight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_APPLYWEIGHT_OFFSET))(this);
		}

		static ::System::Boolean get_ApplyParentFootIK()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_APPLYPARENTFOOTIK_OFFSET))();
		}

		::System::Void AppendDetails(::System::Text::StringBuilder* A2844BA7B3ADC246, ::System::String* E4ED45A279B62AB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_APPENDDETAILS_OFFSET))(this, A2844BA7B3ADC246, E4ED45A279B62AB2);
		}

		::System::Void set_Weight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SET_WEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Single get_TargetWeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_TARGETWEIGHT_OFFSET))(this);
		}

		::System::Boolean get_ApplyAnimatorIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_APPLYANIMATORIK_OFFSET))(this);
		}

		::System::Single get_ParentEffectiveSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_PARENTEFFECTIVESPEED_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable get_Playable()
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_PLAYABLE_OFFSET))(this);
		}

		::System::Void Update(::System::Boolean& E07B14FC7094DF24)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_UPDATE_OFFSET))(this, E07B14FC7094DF24);
		}

		::System::Void UpdateFade(::System::Boolean& E07B14FC7094DF24)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_UPDATEFADE_OFFSET))(this, E07B14FC7094DF24);
		}

		::System::Void StartFade(::System::Single ECDDFC5C1B4257F9, ::System::Single BDCE6A047C56C564)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_STARTFADE_OFFSET))(this, ECDDFC5C1B4257F9, BDCE6A047C56C564);
		}

		::System::Void ConnectToGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_CONNECTTOGRAPH_OFFSET))(this);
		}

		::System::String* GetDescription(::System::String* E4ED45A279B62AB2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GETDESCRIPTION_OFFSET))(this, E4ED45A279B62AB2);
		}

		static ::System::Void set_ApplyParentAnimatorIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SET_APPLYPARENTANIMATORIK_OFFSET))(E195662459BB85EA);
		}

		::Animancer::FastEnumerator_1<::Animancer::AnimancerState*> GetEnumerator()
		{
			return ((::Animancer::FastEnumerator_1<::Animancer::AnimancerState*>(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void set_EffectiveSpeed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SET_EFFECTIVESPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Speed(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SET_SPEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void StartFade_1(::System::Single ECDDFC5C1B4257F9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_STARTFADE_1_OFFSET))(this, ECDDFC5C1B4257F9);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void AppendDescription(::System::Text::StringBuilder* A2844BA7B3ADC246, ::System::String* E4ED45A279B62AB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_APPENDDESCRIPTION_OFFSET))(this, A2844BA7B3ADC246, E4ED45A279B62AB2);
		}

		::System::Void OnAddChild_1(::System::Collections::Generic::IList_1<::Animancer::AnimancerState*>* ED2F79FC9756245E, ::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Animancer::AnimancerState*>*, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_ONADDCHILD_1_OFFSET))(this, ED2F79FC9756245E, E4A1E691C4AF0F81);
		}

		static ::System::Void AppendIKDetails(::System::Text::StringBuilder* A2844BA7B3ADC246, ::System::String* E4ED45A279B62AB2, ::Animancer::IPlayableWrapper* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::System::String*, ::Animancer::IPlayableWrapper*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_APPENDIKDETAILS_OFFSET))(A2844BA7B3ADC246, E4ED45A279B62AB2, B689296A1EA608B3);
		}

		::System::Int32 get_ChildCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_CHILDCOUNT_OFFSET))(this);
		}

		::Animancer::AnimancerPlayable* get_Root()
		{
			return ((::Animancer::AnimancerPlayable*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_ROOT_OFFSET))(this);
		}

		::System::Void DisconnectWeightlessChildrenFromGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_DISCONNECTWEIGHTLESSCHILDRENFROMGRAPH_OFFSET))(this);
		}

		::System::Boolean System_Collections_IEnumerator_MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SYSTEM_COLLECTIONS_IENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Single get_Weight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_WEIGHT_OFFSET))(this);
		}

		::System::Void set_Root(::Animancer::AnimancerPlayable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SET_ROOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ConnectAllChildrenToGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_CONNECTALLCHILDRENTOGRAPH_OFFSET))(this);
		}

		::System::Void SetWeight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SETWEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_KeepChildrenConnected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_KEEPCHILDRENCONNECTED_OFFSET))(this);
		}

		::System::Void SetDebugName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SETDEBUGNAME_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_ApplyAnimatorIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SET_APPLYANIMATORIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Animancer_IUpdatable_Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_ANIMANCER_IUPDATABLE_UPDATE_OFFSET))(this);
		}

		::System::Void DestroyPlayable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_DESTROYPLAYABLE_OFFSET))(this);
		}

		::System::Void set_Index(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_GET_INDEX_OFFSET))(this);
		}

		::System::Void RecreatePlayableRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMANCERNODE_RECREATEPLAYABLERECURSIVE_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A53F34B8B7B85777.h"
#include "unitysdk/EC1BAA223ADBAB47.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/FishingDragTask_FishEscapeAnchorType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/BCD90F8D9F27B09A.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

class ADC13602E48E5B4F;
class AF2008D5CF2D06C9;
class EB9D064597ECEAC6;
class EC088B01CF183093;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class FishCfg; }
namespace miHoYo::HYG::Entities { class FishCfg_FishDragState; }
namespace miHoYo::HYG::Entities { class FishingRod; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_AUTHORITYONACTIVATE_OFFSET UNITYSDK_OFFSET(0xCC89AB0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_AUTHORITYONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xCC8D520)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_AUTHORITYONTICK_OFFSET UNITYSDK_OFFSET(0xCC8D870)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_CALCULATEBEGINENDPOS_OFFSET UNITYSDK_OFFSET(0xCC89D50)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_COLOR2VEC4_OFFSET UNITYSDK_OFFSET(0xCC87DC0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_COLORLERP_OFFSET UNITYSDK_OFFSET(0xCC8C280)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCC8DB70)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_DISGREATONXZ_OFFSET UNITYSDK_OFFSET(0xCC8D030)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_FAILEDRETURNFALSE_OFFSET UNITYSDK_OFFSET(0xCC84DA0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_FAILEDTICK_OFFSET UNITYSDK_OFFSET(0xCC8C840)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCC87E70)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GETMIXERVALUE_OFFSET UNITYSDK_OFFSET(0xCC85620)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GET_ONDRAGANIM_OFFSET UNITYSDK_OFFSET(0xCC8C210)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GET_ONFAILED_OFFSET UNITYSDK_OFFSET(0xCC855B0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GET_ONINPUTTRIGGERED_OFFSET UNITYSDK_OFFSET(0xCC89CE0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GET_ONSUCCESS_OFFSET UNITYSDK_OFFSET(0xCC8C1B0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GET_ONTRIGGERED_OFFSET UNITYSDK_OFFSET(0xCC8C790)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_ISHOSTSILENT_OFFSET UNITYSDK_OFFSET(0xCC86700)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCC8AA90)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_ONINPUTTRIGGEREDIMPL_OFFSET UNITYSDK_OFFSET(0xCC8C670)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_ONINPUT_OFFSET UNITYSDK_OFFSET(0xCC8C100)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_ONREMOTEBECOMEAUTHORITY_OFFSET UNITYSDK_OFFSET(0xCC8D110)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_ONTICK_OFFSET UNITYSDK_OFFSET(0xCC86860)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_REMOTEONACTIVATE_OFFSET UNITYSDK_OFFSET(0xCC856E0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_REMOTEONDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xCC8E1C0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_REMOTEONTICK_OFFSET UNITYSDK_OFFSET(0xCC86450)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_SAFEGETNEXTSTATE_OFFSET UNITYSDK_OFFSET(0xCC8D1B0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCC8A3A0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_SETFISHROTATION_OFFSET UNITYSDK_OFFSET(0xCC85130)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_SETMIXERVALUE_OFFSET UNITYSDK_OFFSET(0xCC86340)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_SUCCESSRETURNFALSE_OFFSET UNITYSDK_OFFSET(0xCC84F70)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_TRYACTIVATE_OFFSET UNITYSDK_OFFSET(0xCC857F0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_TRYINITFISHTOOL_OFFSET UNITYSDK_OFFSET(0xCC8A8E0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC8D6F0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK__CTOR_OFFSET UNITYSDK_OFFSET(0xCC8D7E0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK___IFIXBASEPROXY_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCC8E2A0)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK___IFIXBASEPROXY_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCC8AA60)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK___IFIXBASEPROXY_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCC8C270)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK___IFIXBASEPROXY_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCC85610)
#define MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xCC8D710)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FishingDragTask_TypeDefinitionIndex = 15871;

	class FishingDragTask : public ::EC1BAA223ADBAB47
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FishingDragTask_TypeDefinitionIndex)->GetStaticField(0x8E9C, 1);
		}
		// static const ::System::Int32 MaxFishStateCount = 0x64; // 0x0
		// static const ::System::Int32 RemoteStateAheadLimit = 0x2; // 0x0
		// static const ::System::Single RemoteSnapDis; // 0x0
		// static const ::System::Single RemoteLerpDis; // 0x0
		// static const ::System::Single HostSilentTimeout; // 0x0
		::System::String* vfxPath; // 0x48
		::AF2008D5CF2D06C9* _onSuccess; // 0x50
		::EB9D064597ECEAC6* _lcFish; // 0x58
		::AF2008D5CF2D06C9* _onFailed; // 0x60
		::miHoYo::HYG::Entities::FishCfg* _fishCfg; // 0x68
		::miHoYo::HYG::Events::HEvent_1<::UnityEngine::Vector2>* _onTriggered; // 0x70
		::System::Action_1<::A53F34B8B7B85777>* _onInputTriggered; // 0x78
		::miHoYo::HYG::Entities::FishingRod* _fishingRod; // 0x80
		::EC088B01CF183093* _lcFishMove; // 0x88
		::ADC13602E48E5B4F* _lcFisher; // 0x90
		::AF2008D5CF2D06C9* _animDrag; // 0x98
		::miHoYo::HYG::Entities::FishCfg_FishDragState* _fishState; // 0xA0
		::UnityEngine::Transform* _fishTrans; // 0xA8
		::System::Single waitTime; // 0xB0
		::UnityEngine::Vector3 _tooFarPos; // 0xB4
		::System::Single mixerFadeTime01_00; // 0xC0
		::UnityEngine::Vector3 _nearPos; // 0xC4
		::System::Single _disSq1; // 0xD0
		::UnityEngine::Vector3 _yupiaoPos; // 0xD4
		::UnityEngine::Vector3 _playerPos; // 0xE0
		::System::Single _curFishSpeed; // 0xEC
		::System::UInt64 fishGuid; // 0xF0
		::System::Single _time; // 0xF8
		::System::Int32 _curFishStateIndex; // 0xFC
		::System::Int32 anchorTypeInt; // 0x100
		::UnityEngine::Vector3 _lastSeenFishPos; // 0x104
		::System::Single mixerFadeTime02_01; // 0x110
		::System::Single _buffScale; // 0x114
		::System::Single _curStateTime; // 0x118
		::System::Single _dangerTime; // 0x11C
		::System::Int32 _curBeginFishStateIndex; // 0x120
		::System::Single _curStateRandomTime; // 0x124
		::System::Single mixerFadeTime01_02; // 0x128
		::UnityEngine::Color _curColor; // 0x12C
		::System::Single _fishPosSilentTime; // 0x13C
		::UnityEngine::Vector3 _fishPos; // 0x140
		::System::Single _farTime; // 0x14C
		::System::Single mixerFadeTime00_01; // 0x150
		::miHoYo::HYG::GameplayTags::GameplayTag inputTag; // 0x154
		::UnityEngine::Vector3 _firstEscapeAimedPos; // 0x158
		::System::Byte _padding0[0x4];
		::System::UInt64 _buttonId; // 0x168
		::UnityEngine::Vector3 _landPos; // 0x170
		::System::Single _disSq2; // 0x17C
		::miHoYo::HYG::Entities::FishingDragTask_FishEscapeAnchorType anchorType; // 0x180
		::System::Boolean _hasInputRep; // 0x184
		::System::Boolean _activeSuccess; // 0x185
		::System::Boolean _hasInput; // 0x186
		::System::Byte _padding1[0x1];
		::miHoYo::HYG::Entities::Entity fish; // 0x188
		::UnityEngine::Vector3 _escapeDir; // 0x198
		::UnityEngine::Vector3 _escapeAimedPos; // 0x1A4
		::UnityEngine::Vector3 _anchorPos; // 0x1B0
		::System::Single _curVfxTime; // 0x1BC

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK__CTOR_OFFSET))(this);
		}

		::System::Boolean FailedReturnFalse(::System::String* BF5E592DA2EF5E13)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_FAILEDRETURNFALSE_OFFSET))(this, BF5E592DA2EF5E13);
		}

		::System::Boolean SuccessReturnFalse(::System::String* BF5E592DA2EF5E13)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_SUCCESSRETURNFALSE_OFFSET))(this, BF5E592DA2EF5E13);
		}

		::System::Void SetFishRotation(::UnityEngine::Vector3 FC34496594DDF794, ::System::Single E137857F053F828C, ::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_SETFISHROTATION_OFFSET))(this, FC34496594DDF794, E137857F053F828C, F94EBBF50F4E7D67);
		}

		::BCD90F8D9F27B09A get_OnFailed()
		{
			return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GET_ONFAILED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Serialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK___IFIXBASEPROXY_SERIALIZE_OFFSET))(this, BB578268137759BE);
		}

		::System::Single GetMixerValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GETMIXERVALUE_OFFSET))(this);
		}

		::System::Boolean RemoteOnActivate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_REMOTEONACTIVATE_OFFSET))(this);
		}

		::System::Void SetMixerValue(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_SETMIXERVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RemoteOnTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_REMOTEONTICK_OFFSET))(this);
		}

		static ::UnityEngine::Vector4 Color2Vec4(::UnityEngine::Color A9CF98C4ADA39894)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_COLOR2VEC4_OFFSET))(A9CF98C4ADA39894);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Boolean IsHostSilent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_ISHOSTSILENT_OFFSET))(this);
		}

		::System::Void AuthorityOnActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_AUTHORITYONACTIVATE_OFFSET))(this);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean TryInitFishTool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_TRYINITFISHTOOL_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_GenDelta(::miHoYo::HYG::RepSerializeDeltaContext BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK___IFIXBASEPROXY_GENDELTA_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void OnInput(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_ONINPUT_OFFSET))(this, E195662459BB85EA);
		}

		::BCD90F8D9F27B09A get_OnSuccess()
		{
			return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GET_ONSUCCESS_OFFSET))(this);
		}

		::BCD90F8D9F27B09A get_OnDragAnim()
		{
			return ((::BCD90F8D9F27B09A(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GET_ONDRAGANIM_OFFSET))(this);
		}

		::System::Action_1<::A53F34B8B7B85777>* get_OnInputTriggered()
		{
			return ((::System::Action_1<::A53F34B8B7B85777>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GET_ONINPUTTRIGGERED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_MergeDelta(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK___IFIXBASEPROXY_MERGEDELTA_OFFSET))(this, BB578268137759BE);
		}

		::UnityEngine::Color ColorLerp(::UnityEngine::Color A9CF98C4ADA39894, ::UnityEngine::Color A5926897FE7D5C48, ::System::Single E3528DD04464D710)
		{
			return ((::UnityEngine::Color(*)(::PVOID, ::UnityEngine::Color, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_COLORLERP_OFFSET))(this, A9CF98C4ADA39894, A5926897FE7D5C48, E3528DD04464D710);
		}

		::System::Void OnInputTriggeredImpl(::A53F34B8B7B85777 ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::A53F34B8B7B85777))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_ONINPUTTRIGGEREDIMPL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void CalculateBeginEndPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_CALCULATEBEGINENDPOS_OFFSET))(this);
		}

		::System::Boolean FailedTick(::UnityEngine::Vector3 FC34496594DDF794)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_FAILEDTICK_OFFSET))(this, FC34496594DDF794);
		}

		::System::Void OnRemoteBecomeAuthority(::EC1BAA223ADBAB47* E2297B4184A25434)
		{
			return ((::System::Void(*)(::PVOID, ::EC1BAA223ADBAB47*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_ONREMOTEBECOMEAUTHORITY_OFFSET))(this, E2297B4184A25434);
		}

		static ::System::Boolean DisGreatOnXZ(::UnityEngine::Vector3& F21A17B177942AF7, ::UnityEngine::Vector3& E61E9154D7DC1815, ::System::Single F61EBD2192A53FC3)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_DISGREATONXZ_OFFSET))(F21A17B177942AF7, E61E9154D7DC1815, F61EBD2192A53FC3);
		}

		::System::Void SafeGetNextState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_SAFEGETNEXTSTATE_OFFSET))(this);
		}

		::miHoYo::HYG::Events::HEvent_1<::UnityEngine::Vector2>* get_OnTriggered()
		{
			return ((::miHoYo::HYG::Events::HEvent_1<::UnityEngine::Vector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_GET_ONTRIGGERED_OFFSET))(this);
		}

		::System::Void AuthorityOnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_AUTHORITYONDEACTIVATE_OFFSET))(this);
		}

		::System::Boolean TryActivate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_TRYACTIVATE_OFFSET))(this);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK___INITREPSERIALIZER_OFFSET))();
		}

		::System::Boolean OnTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_ONTICK_OFFSET))(this);
		}

		::System::Void AuthorityOnTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_AUTHORITYONTICK_OFFSET))(this);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void RemoteOnDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK_REMOTEONDEACTIVATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Deserialize(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FISHINGDRAGTASK___IFIXBASEPROXY_DESERIALIZE_OFFSET))(this, BB578268137759BE);
		}
	};
}

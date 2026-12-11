#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EffectPluginLightning_ArcType.h"
#include "unitysdk/EffectPluginLightning_CurveType.h"
#include "unitysdk/EffectPluginLightning_GetEndPosType.h"
#include "unitysdk/EffectPluginLightning_LineAlignment.h"
#include "unitysdk/EffectPluginLightning_LineTextureMode.h"
#include "unitysdk/EffectPluginLightning_NoiseType.h"
#include "unitysdk/EffectPluginLightning_ParabolaType.h"
#include "unitysdk/EffectPluginLightning_SelectTargetDefaultType.h"
#include "unitysdk/EffectPluginLightning_Shape.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_3.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ParticleConfigTool.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ParticleSystem_Particle.h"

namespace System { class Object; }
namespace System { class Random; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class LineRenderer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }

#define EFFECTPLUGINLIGHTNING_APPLYNOISE_OFFSET UNITYSDK_OFFSET(0xA787D80)
#define EFFECTPLUGINLIGHTNING_APPLYPERLINNOISE_OFFSET UNITYSDK_OFFSET(0xA78E060)
#define EFFECTPLUGINLIGHTNING_AWAKE_OFFSET UNITYSDK_OFFSET(0xA78F510)
#define EFFECTPLUGINLIGHTNING_BALLISTICCURVE_OFFSET UNITYSDK_OFFSET(0xA788070)
#define EFFECTPLUGINLIGHTNING_BALLISTICREQUIREDDIRECTION_OFFSET UNITYSDK_OFFSET(0xA788E80)
#define EFFECTPLUGINLIGHTNING_BALLISTICREQUIREDSPEED_OFFSET UNITYSDK_OFFSET(0xA7892F0)
#define EFFECTPLUGINLIGHTNING_BINARYSEARCH_OFFSET UNITYSDK_OFFSET(0xA788220)
#define EFFECTPLUGINLIGHTNING_DOUPDATE_OFFSET UNITYSDK_OFFSET(0xA782510)
#define EFFECTPLUGINLIGHTNING_ENDPOINTRANDOM_OFFSET UNITYSDK_OFFSET(0xA78A700)
#define EFFECTPLUGINLIGHTNING_GETBALLISTICCURVENODE_OFFSET UNITYSDK_OFFSET(0xA78D080)
#define EFFECTPLUGINLIGHTNING_GETBALLISTICVELOCITYANDTIME_OFFSET UNITYSDK_OFFSET(0xA786D90)
#define EFFECTPLUGINLIGHTNING_GETENDPOSANDROT_1_OFFSET UNITYSDK_OFFSET(0xA78A0C0)
#define EFFECTPLUGINLIGHTNING_GETENDPOSANDROT_OFFSET UNITYSDK_OFFSET(0xA78D870)
#define EFFECTPLUGINLIGHTNING_GETENDTRANSBYTYPE_OFFSET UNITYSDK_OFFSET(0xA7823E0)
#define EFFECTPLUGINLIGHTNING_GETPARTICLESYSTEM_OFFSET UNITYSDK_OFFSET(0xA78C7D0)
#define EFFECTPLUGINLIGHTNING_GETPARTICLES_1_OFFSET UNITYSDK_OFFSET(0xA78DF80)
#define EFFECTPLUGINLIGHTNING_GETPARTICLES_OFFSET UNITYSDK_OFFSET(0xA78DE90)
#define EFFECTPLUGINLIGHTNING_GETPERLINNOISE_OFFSET UNITYSDK_OFFSET(0xA78C640)
#define EFFECTPLUGINLIGHTNING_INIT_OFFSET UNITYSDK_OFFSET(0xA78E9A0)
#define EFFECTPLUGINLIGHTNING_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA78FB60)
#define EFFECTPLUGINLIGHTNING_ONDEALLOCATE_OFFSET UNITYSDK_OFFSET(0xA7897B0)
#define EFFECTPLUGINLIGHTNING_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA78CE10)
#define EFFECTPLUGINLIGHTNING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA78F2F0)
#define EFFECTPLUGINLIGHTNING_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA78D3A0)
#define EFFECTPLUGINLIGHTNING_RANDOMNEXT_OFFSET UNITYSDK_OFFSET(0xA788B80)
#define EFFECTPLUGINLIGHTNING_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xA78DDC0)
#define EFFECTPLUGINLIGHTNING_SCALEGRADIENT_OFFSET UNITYSDK_OFFSET(0xA788610)
#define EFFECTPLUGINLIGHTNING_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xA7883F0)
#define EFFECTPLUGINLIGHTNING_SETDATA_OFFSET UNITYSDK_OFFSET(0xA78D210)
#define EFFECTPLUGINLIGHTNING_SETMOVETOTARGET_1_OFFSET UNITYSDK_OFFSET(0xA78CC70)
#define EFFECTPLUGINLIGHTNING_SETMOVETOTARGET_2_OFFSET UNITYSDK_OFFSET(0xA78EF10)
#define EFFECTPLUGINLIGHTNING_SETMOVETOTARGET_OFFSET UNITYSDK_OFFSET(0xA78C870)
#define EFFECTPLUGINLIGHTNING_SETTEXTUREOFFSET_OFFSET UNITYSDK_OFFSET(0xA788CA0)
#define EFFECTPLUGINLIGHTNING_SETTEXTURESCALE_OFFSET UNITYSDK_OFFSET(0xA7889A0)
#define EFFECTPLUGINLIGHTNING_SPLINECURVE_2_1_OFFSET UNITYSDK_OFFSET(0xA78F5B0)
#define EFFECTPLUGINLIGHTNING_SPLINECURVE_2_OFFSET UNITYSDK_OFFSET(0xA787830)
#define EFFECTPLUGINLIGHTNING_TRYGETENDPOS_OFFSET UNITYSDK_OFFSET(0xA7868D0)
#define EFFECTPLUGINLIGHTNING_TRYGETTARGETANDPOSITION_OFFSET UNITYSDK_OFFSET(0xA78BD80)
#define EFFECTPLUGINLIGHTNING_UPDATE_OFFSET UNITYSDK_OFFSET(0xA78CD50)
#define EFFECTPLUGINLIGHTNING__CTOR_OFFSET UNITYSDK_OFFSET(0xA78BE60)

inline static constexpr unsigned int EffectPluginLightning_TypeDefinitionIndex = 2976;

class EffectPluginLightning : public ::miHoYo::HYG::ParticleConfigTool
{
public:
	::UnityEngine::ParticleSystem* system; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* dictParticle; // 0x90
	::Il2CppArray<::System::Object*>* list; // 0x98
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::LineRenderer*>* dictLines; // 0xA0
	::System::Boolean usePreEndPoints; // 0xA8
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* endPoints; // 0xB0
	::System::Boolean supportParticleEndPoint; // 0xB8
	::System::Byte _padding1[0x3];
	::System::Single followEndPointTime; // 0xBC
	::EffectPluginLightning_SelectTargetDefaultType selectTargetDefaultType; // 0xC0
	::System::Byte _padding2[0x4];
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::ValueTuple_2<::System::Int32, ::UnityEngine::Transform*>>* particleTargetDic; // 0xC8
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Quaternion>>* targetPosDic; // 0xD0
	::System::Boolean hasSetTargetPos; // 0xD8
	::System::Byte _padding3[0x3];
	::System::Int32 curIndex; // 0xDC
	::EffectPluginLightning_Shape endShape; // 0xE0
	::System::Boolean onEdge; // 0xE4
	::System::Byte _padding4[0x3];
	::UnityEngine::Vector3 scaleEnd; // 0xE8
	::EffectPluginLightning_CurveType curveType; // 0xF4
	::EffectPluginLightning_ParabolaType parabolaType; // 0xF8
	::EffectPluginLightning_ArcType arcType; // 0xFC
	::System::Single maxSpeed; // 0x100
	::System::Boolean removeUnsolvable; // 0x104
	::System::Byte _padding5[0x3];
	::System::Single gravityMultipler; // 0x108
	::System::Boolean useNoise; // 0x10C
	::System::Byte _padding6[0x3];
	::EffectPluginLightning_NoiseType noiseType; // 0x110
	::UnityEngine::Vector3 noise; // 0x114
	::System::Single frequency; // 0x120
	::System::Single scale; // 0x124
	::UnityEngine::AnimationCurve* curve; // 0x128
	::System::Boolean useLifeTimeCurve; // 0x130
	::System::Byte _padding7[0x7];
	::UnityEngine::AnimationCurve* lifeTimeCurve; // 0x138
	::UnityEngine::AnimationCurve* noiseScaleCurve; // 0x140
	::System::String* targetAttachPoint; // 0x148
	::System::Int32 segment; // 0x150
	::EffectPluginLightning_LineAlignment alignment; // 0x154
	::EffectPluginLightning_LineTextureMode textureMode; // 0x158
	::System::Byte _padding8[0x4];
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* lineMaterials; // 0x160
	::UnityEngine::AnimationCurve* widthCurve; // 0x168
	::UnityEngine::Gradient* gradient; // 0x170
	::System::String* colorPropertyName; // 0x178
	::System::String* alphaPropertyName; // 0x180
	::System::Collections::Generic::List_1<::System::String*>* textureSheetPropertyNames; // 0x188
	::System::Boolean textureInvert; // 0x190
	::System::Boolean setParticleToEnd; // 0x191
	::System::Boolean useRingBuffingLoop; // 0x192
	::System::Byte _padding9[0x1];
	::UnityEngine::Vector2 loopRange; // 0x194
	::System::Boolean useGrow; // 0x19C
	::System::Byte _padding10[0x3];
	::UnityEngine::AnimationCurve* curveGrow; // 0x1A0
	::System::Single growSpeed; // 0x1A8
	::System::Byte _padding11[0x4];
	::UnityEngine::AnimationCurve* curveLine; // 0x1B0
	::System::Boolean isGrowing; // 0x1B8
	::System::Byte _padding12[0x3];
	::System::Single elapsedTime; // 0x1BC
	::System::Int32 particleCount; // 0x1C0
	::System::Byte _padding13[0x4];
	::System::Action_2<::System::UInt32, ::System::Boolean>* missileCreateOrDelete; // 0x1C8
	::System::Boolean handleInLateTick; // 0x1D0
	::System::Byte _padding14[0x3];
	::EffectPluginLightning_GetEndPosType getEndPosType; // 0x1D4
	::System::Int32 particleNumLimit; // 0x1D8
	::System::Byte _padding15[0x4];
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Transform*, ::System::ValueTuple_3<::UnityEngine::ParticleSystem*, ::System::Int32, ::Il2CppArray<::System::Object*>*>>* endParticleDic; // 0x1E0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* endParticleMatchDic; // 0x1E8
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* endPointRandomFloatDic; // 0x1F0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Vector2>* endPointRandomVector2Dic; // 0x1F8
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Vector3>* endPointRandomVector3Dic; // 0x200
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* perlinNoiseDic; // 0x208
	::System::Int32 colorPropertyID; // 0x210
	::System::Int32 alphaPropertyID; // 0x214
	::System::Boolean isDeallocate; // 0x218
	::System::Byte _padding16[0x3];
	::System::Nullable_1<::UnityEngine::Vector3> defaultPos; // 0x21C
	::System::Byte _padding17[0xC];
	::System::Collections::Generic::List_1<::System::UInt32>* toDelete; // 0x230
	::System::Collections::Generic::HashSet_1<::System::UInt32>* seeds; // 0x238
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* nodes; // 0x240
	::UnityEngine::Vector3 initForward; // 0x248
	::UnityEngine::Vector3 initSide; // 0x254

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING__CTOR_OFFSET))(this);
	}

	::System::Void GetEndTransByType(::UnityEngine::Transform* B02079754E41EB7F, ::UnityEngine::Vector3& B7AE6717DF8D0848, ::UnityEngine::Quaternion& A778DFCD47CAEC20)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_GETENDTRANSBYTYPE_OFFSET))(this, B02079754E41EB7F, B7AE6717DF8D0848, A778DFCD47CAEC20);
	}

	::System::Void DoUpdate(::System::Single F08F4037AA505992)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_DOUPDATE_OFFSET))(this, F08F4037AA505992);
	}

	::System::Nullable_1<::UnityEngine::Vector3> GetBallisticVelocityAndTime(::UnityEngine::Vector3 E46944FC060AAF25, ::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E45CE7A56D9DD493, ::System::Single B6DFC1E5045AD675, ::System::Boolean FDF135B707C62DCA, ::System::Boolean FE3C0CD0A250EA30, ::UnityEngine::Vector3 A192C7ED998A53B1, ::UnityEngine::Quaternion FDF507539C38FF93, ::System::Nullable_1<::System::Single>& B76872F918CDB048)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Nullable_1<::System::Single>&))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_GETBALLISTICVELOCITYANDTIME_OFFSET))(this, E46944FC060AAF25, BE821AEA28752116, E45CE7A56D9DD493, B6DFC1E5045AD675, FDF135B707C62DCA, FE3C0CD0A250EA30, A192C7ED998A53B1, FDF507539C38FF93, B76872F918CDB048);
	}

	::System::Void OnDeallocate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_ONDEALLOCATE_OFFSET))(this);
	}

	::System::Boolean TryGetEndPos(::System::UInt32 BD36D7EDEC805DB6, ::System::Int32 E51E8783C43C7508, ::UnityEngine::Vector3& B7AE6717DF8D0848, ::System::Boolean B5FE93E0DDFD3364)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32, ::UnityEngine::Vector3&, ::System::Boolean))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_TRYGETENDPOS_OFFSET))(this, BD36D7EDEC805DB6, E51E8783C43C7508, B7AE6717DF8D0848, B5FE93E0DDFD3364);
	}

	::System::Boolean TryGetTargetAndPosition(::System::UInt32 F7121068824BD0A7, ::System::Int32& A57165CB117848B1, ::UnityEngine::Vector3& E98DF407115C18BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Int32&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_TRYGETTARGETANDPOSITION_OFFSET))(this, F7121068824BD0A7, A57165CB117848B1, E98DF407115C18BB);
	}

	::UnityEngine::Gradient* ScaleGradient(::System::Single E593720934ACDA9A, ::UnityEngine::AnimationCurve* F43674BE456CB89B)
	{
		return ((::UnityEngine::Gradient*(*)(::PVOID, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_SCALEGRADIENT_OFFSET))(this, E593720934ACDA9A, F43674BE456CB89B);
	}

	static ::System::Nullable_1<::UnityEngine::Vector3> BallisticRequiredSpeed(::UnityEngine::Vector3 E45CE7A56D9DD493, ::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single B41E24263719792E, ::System::Single B6DFC1E5045AD675, ::System::Boolean FE3C0CD0A250EA30, ::System::Nullable_1<::System::Single>& B76872F918CDB048)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Boolean, ::System::Nullable_1<::System::Single>&))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_BALLISTICREQUIREDSPEED_OFFSET))(E45CE7A56D9DD493, BE821AEA28752116, EB43923D60F530A4, B41E24263719792E, B6DFC1E5045AD675, FE3C0CD0A250EA30, B76872F918CDB048);
	}

	::System::Void SetTextureOffset(::UnityEngine::Renderer* B139C40FA156547E, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector2 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::String*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_SETTEXTUREOFFSET_OFFSET))(this, B139C40FA156547E, E72BDBB74FF9E4A2, E195662459BB85EA);
	}

	static ::System::Single RandomNext(::System::Random* B71D5EDA80E61A18, ::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
	{
		return ((::System::Single(*)(::System::Random*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_RANDOMNEXT_OFFSET))(B71D5EDA80E61A18, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
	}

	::System::Single GetPerlinNoise(::System::Int32 F6BDF3851264A20F)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_GETPERLINNOISE_OFFSET))(this, F6BDF3851264A20F);
	}

	static ::UnityEngine::Vector3 SplineCurve_2(::System::Single E3528DD04464D710, ::UnityEngine::Vector3 E4F2735CFD95E913, ::UnityEngine::Vector3 AABE2BB0F0155BBA, ::UnityEngine::Vector3 A9B543FB0CE9D405, ::System::Boolean FDF135B707C62DCA, ::UnityEngine::Vector3 EE73A1F7CF4E4506, ::UnityEngine::Quaternion BF92792634436702)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_SPLINECURVE_2_OFFSET))(E3528DD04464D710, E4F2735CFD95E913, AABE2BB0F0155BBA, A9B543FB0CE9D405, FDF135B707C62DCA, EE73A1F7CF4E4506, BF92792634436702);
	}

	::System::Void SetTextureScale(::UnityEngine::Renderer* B139C40FA156547E, ::System::String* E72BDBB74FF9E4A2, ::UnityEngine::Vector2 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::String*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_SETTEXTURESCALE_OFFSET))(this, B139C40FA156547E, E72BDBB74FF9E4A2, E195662459BB85EA);
	}

	::UnityEngine::ParticleSystem* GetParticleSystem()
	{
		return ((::UnityEngine::ParticleSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_GETPARTICLESYSTEM_OFFSET))(this);
	}

	::System::Void SetMoveToTarget(::UnityEngine::Transform* BFDE46FEBF48966A, ::System::Nullable_1<::UnityEngine::Vector3> E98DF407115C18BB, ::System::Nullable_1<::UnityEngine::Quaternion> EBD79773856AA7FD, ::System::String* AAE8BABB65510E34)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Quaternion>, ::System::String*))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_SETMOVETOTARGET_OFFSET))(this, BFDE46FEBF48966A, E98DF407115C18BB, EBD79773856AA7FD, AAE8BABB65510E34);
	}

	static ::System::Void BallisticCurve(::System::Single E3528DD04464D710, ::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E46944FC060AAF25, ::System::Single B6DFC1E5045AD675, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Vector3& EB43923D60F530A4)
	{
		return ((::System::Void(*)(::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_BALLISTICCURVE_OFFSET))(E3528DD04464D710, BE821AEA28752116, E46944FC060AAF25, B6DFC1E5045AD675, E9B0D312D0999C8E, EB43923D60F530A4);
	}

	::System::Void SetMoveToTarget_1(::UnityEngine::Transform* BFDE46FEBF48966A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_SETMOVETOTARGET_1_OFFSET))(this, BFDE46FEBF48966A);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_UPDATE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_ONDESTROY_OFFSET))(this);
	}

	::System::Void SetColor(::UnityEngine::Renderer* B139C40FA156547E, ::UnityEngine::Color E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_SETCOLOR_OFFSET))(this, B139C40FA156547E, E195662459BB85EA);
	}

	::UnityEngine::Vector3 GetBallisticCurveNode(::System::Int32 A49D34EC4D431153, ::UnityEngine::Vector3 BE821AEA28752116, ::UnityEngine::Vector3 E46944FC060AAF25, ::System::Single B6DFC1E5045AD675)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_GETBALLISTICCURVENODE_OFFSET))(this, A49D34EC4D431153, BE821AEA28752116, E46944FC060AAF25, B6DFC1E5045AD675);
	}

	::System::Void SetData(::System::UInt32 BEDB4479D2D954F3, ::EffectPluginLightning_SelectTargetDefaultType E5CA74175DE0E5EF, ::System::Int32 A5821F2BB54366EF, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* B49CD4B9DD9071C7, ::EffectPluginLightning_GetEndPosType F1CB1BBF6EC82A49, ::System::Nullable_1<::UnityEngine::Vector3> E91DE99FEACBE577)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::EffectPluginLightning_SelectTargetDefaultType, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::EffectPluginLightning_GetEndPosType, ::System::Nullable_1<::UnityEngine::Vector3>))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_SETDATA_OFFSET))(this, BEDB4479D2D954F3, E5CA74175DE0E5EF, A5821F2BB54366EF, B49CD4B9DD9071C7, F1CB1BBF6EC82A49, E91DE99FEACBE577);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_ONENABLE_OFFSET))(this);
	}

	static ::System::Nullable_1<::UnityEngine::Vector3> BallisticRequiredDirection(::UnityEngine::Vector3 E45CE7A56D9DD493, ::UnityEngine::Vector3 BE821AEA28752116, ::System::Single F6F79A073D8B3421, ::EffectPluginLightning_ArcType F831943E77D8DDA4, ::System::Single B6DFC1E5045AD675, ::System::Boolean FE3C0CD0A250EA30, ::System::Nullable_1<::System::Single>& B76872F918CDB048)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector3>(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::EffectPluginLightning_ArcType, ::System::Single, ::System::Boolean, ::System::Nullable_1<::System::Single>&))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_BALLISTICREQUIREDDIRECTION_OFFSET))(E45CE7A56D9DD493, BE821AEA28752116, F6F79A073D8B3421, F831943E77D8DDA4, B6DFC1E5045AD675, FE3C0CD0A250EA30, B76872F918CDB048);
	}

	::System::Void GetEndPosAndRot(::UnityEngine::ParticleSystem_Particle BE06697397A5DF46, ::UnityEngine::ParticleSystem* EC9BF4AA89882A26, ::UnityEngine::Vector3& B7AE6717DF8D0848, ::UnityEngine::Quaternion& A778DFCD47CAEC20)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem_Particle, ::UnityEngine::ParticleSystem*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_GETENDPOSANDROT_OFFSET))(this, BE06697397A5DF46, EC9BF4AA89882A26, B7AE6717DF8D0848, A778DFCD47CAEC20);
	}

	::System::Void ResetState()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_RESETSTATE_OFFSET))(this);
	}

	::System::Int32 GetParticles(::Il2CppArray<::System::Object*>*& EFED45DFAFC7D95A)
	{
		return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Object*>*&))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_GETPARTICLES_OFFSET))(this, EFED45DFAFC7D95A);
	}

	::Il2CppArray<::System::Object*>* GetParticles_1(::System::Int32& F7DA69EB88EC152E)
	{
		return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Int32&))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_GETPARTICLES_1_OFFSET))(this, F7DA69EB88EC152E);
	}

	::UnityEngine::Vector3 ApplyPerlinNoise(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 EB52DD0F2FF9C335, ::System::Single B3EF09B628A4BDCF, ::System::Int32 F6BDF3851264A20F, ::System::Single F47812A314F9AF20)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_APPLYPERLINNOISE_OFFSET))(this, F9EF1CDB5AE4F0DF, EB52DD0F2FF9C335, B3EF09B628A4BDCF, F6BDF3851264A20F, F47812A314F9AF20);
	}

	::UnityEngine::Vector3 ApplyNoise(::UnityEngine::Vector3 E4FABDE113F0F712, ::UnityEngine::Vector3 B5E8F155A9D7221C, ::System::Single B3EF09B628A4BDCF, ::System::UInt32 F6BDF3851264A20F)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_APPLYNOISE_OFFSET))(this, E4FABDE113F0F712, B5E8F155A9D7221C, B3EF09B628A4BDCF, F6BDF3851264A20F);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_INIT_OFFSET))(this);
	}

	::System::Void SetMoveToTarget_2(::UnityEngine::Transform* BFDE46FEBF48966A, ::System::Nullable_1<::UnityEngine::Vector3> E98DF407115C18BB, ::System::Nullable_1<::UnityEngine::Quaternion> EBD79773856AA7FD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Nullable_1<::UnityEngine::Vector3>, ::System::Nullable_1<::UnityEngine::Quaternion>))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_SETMOVETOTARGET_2_OFFSET))(this, BFDE46FEBF48966A, E98DF407115C18BB, EBD79773856AA7FD);
	}

	static ::System::Int32 BinarySearch(::System::Collections::Generic::List_1<::System::Single>* AC882BB627957241, ::System::Single FE6160C56CD6FF71)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::List_1<::System::Single>*, ::System::Single))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_BINARYSEARCH_OFFSET))(AC882BB627957241, FE6160C56CD6FF71);
	}

	::System::Boolean GetEndPosAndRot_1(::UnityEngine::Transform* B02079754E41EB7F, ::System::UInt32 BD36D7EDEC805DB6, ::System::Int32 E51E8783C43C7508, ::UnityEngine::Vector3& B7AE6717DF8D0848, ::UnityEngine::Quaternion& A778DFCD47CAEC20)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::System::UInt32, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_GETENDPOSANDROT_1_OFFSET))(this, B02079754E41EB7F, BD36D7EDEC805DB6, E51E8783C43C7508, B7AE6717DF8D0848, A778DFCD47CAEC20);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_ONDISABLE_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_AWAKE_OFFSET))(this);
	}

	::System::Void SplineCurve_2_1(::System::Single E3528DD04464D710, ::UnityEngine::Vector3 E4F2735CFD95E913, ::UnityEngine::Vector3 AABE2BB0F0155BBA, ::UnityEngine::Vector3 A9B543FB0CE9D405, ::System::Boolean FDF135B707C62DCA, ::UnityEngine::Vector3 EE73A1F7CF4E4506, ::UnityEngine::Quaternion BF92792634436702, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Vector3& EB43923D60F530A4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_SPLINECURVE_2_1_OFFSET))(this, E3528DD04464D710, E4F2735CFD95E913, AABE2BB0F0155BBA, A9B543FB0CE9D405, FDF135B707C62DCA, EE73A1F7CF4E4506, BF92792634436702, E9B0D312D0999C8E, EB43923D60F530A4);
	}

	::UnityEngine::Vector3 EndPointRandom(::EffectPluginLightning_Shape E2B90F633D445817, ::System::Boolean EAE9535ED4438F20, ::UnityEngine::Vector3 A7DBEE3A38D4116D, ::System::Int32 F6BDF3851264A20F, ::UnityEngine::Vector3 F065734780FD6117, ::UnityEngine::Quaternion BCF206D317DE0D41, ::System::UInt32 BD36D7EDEC805DB6, ::UnityEngine::Transform* AABE2BB0F0155BBA)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::EffectPluginLightning_Shape, ::System::Boolean, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::UInt32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_ENDPOINTRANDOM_OFFSET))(this, E2B90F633D445817, EAE9535ED4438F20, A7DBEE3A38D4116D, F6BDF3851264A20F, F065734780FD6117, BCF206D317DE0D41, BD36D7EDEC805DB6, AABE2BB0F0155BBA);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFECTPLUGINLIGHTNING_LATEUPDATE_OFFSET))(this);
	}
};

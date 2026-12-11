#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/AnimancerState.h"
#include "unitysdk/UnityEngine/AnimatorControllerParameterType.h"
#include "unitysdk/Animancer/FastEnumerator_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class ClipState; }
namespace Animancer { class IPlayableWrapper; }
namespace Animancer { class ITransition; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class AnimationClip; }

#define ANIMANCER_MANUALMIXERSTATE_ADDRANGE_1_OFFSET UNITYSDK_OFFSET(0x61D0DC0)
#define ANIMANCER_MANUALMIXERSTATE_ADDRANGE_2_OFFSET UNITYSDK_OFFSET(0x61D0700)
#define ANIMANCER_MANUALMIXERSTATE_ADDRANGE_3_OFFSET UNITYSDK_OFFSET(0x61D2AF0)
#define ANIMANCER_MANUALMIXERSTATE_ADDRANGE_4_OFFSET UNITYSDK_OFFSET(0x61D3000)
#define ANIMANCER_MANUALMIXERSTATE_ADDRANGE_5_OFFSET UNITYSDK_OFFSET(0x61D2B00)
#define ANIMANCER_MANUALMIXERSTATE_ADDRANGE_OFFSET UNITYSDK_OFFSET(0x61D06F0)
#define ANIMANCER_MANUALMIXERSTATE_ADD_1_OFFSET UNITYSDK_OFFSET(0x61CFDD0)
#define ANIMANCER_MANUALMIXERSTATE_ADD_2_OFFSET UNITYSDK_OFFSET(0x61D25C0)
#define ANIMANCER_MANUALMIXERSTATE_ADD_3_OFFSET UNITYSDK_OFFSET(0x61D2130)
#define ANIMANCER_MANUALMIXERSTATE_ADD_OFFSET UNITYSDK_OFFSET(0x61CFDA0)
#define ANIMANCER_MANUALMIXERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_MANUALMIXERSTATE__COPYFROM_OFFSET UNITYSDK_OFFSET(0x61D2780)
#define ANIMANCER_MANUALMIXERSTATE_APPENDDETAILS_OFFSET UNITYSDK_OFFSET(0x61D0B50)
#define ANIMANCER_MANUALMIXERSTATE_APPLYSYNCHRONIZECHILDREN_OFFSET UNITYSDK_OFFSET(0x61D1B20)
#define ANIMANCER_MANUALMIXERSTATE_CALCULATEREALEFFECTIVESPEED_OFFSET UNITYSDK_OFFSET(0x61D1560)
#define ANIMANCER_MANUALMIXERSTATE_CALCULATETOTALWEIGHT_OFFSET UNITYSDK_OFFSET(0x61CFEF0)
#define ANIMANCER_MANUALMIXERSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x61CF320)
#define ANIMANCER_MANUALMIXERSTATE_CREATEPLAYABLE_1_OFFSET UNITYSDK_OFFSET(0x61D2650)
#define ANIMANCER_MANUALMIXERSTATE_DESTROYCHILDREN_OFFSET UNITYSDK_OFFSET(0x61D20A0)
#define ANIMANCER_MANUALMIXERSTATE_DESTROY_OFFSET UNITYSDK_OFFSET(0x61D2080)
#define ANIMANCER_MANUALMIXERSTATE_DISABLEREMAININGSTATES_OFFSET UNITYSDK_OFFSET(0x61B4420)
#define ANIMANCER_MANUALMIXERSTATE_DONTSYNCHRONIZECHILDREN_OFFSET UNITYSDK_OFFSET(0x61CF440)
#define ANIMANCER_MANUALMIXERSTATE_DONTSYNCHRONIZE_OFFSET UNITYSDK_OFFSET(0x61CF030)
#define ANIMANCER_MANUALMIXERSTATE_ENSUREREMAININGCHILDCAPACITY_OFFSET UNITYSDK_OFFSET(0x61D0F70)
#define ANIMANCER_MANUALMIXERSTATE_FORCERECALCULATEWEIGHTS_OFFSET UNITYSDK_OFFSET(0x61D1890)
#define ANIMANCER_MANUALMIXERSTATE_GATHERANIMATIONCLIPS_OFFSET UNITYSDK_OFFSET(0x61D2060)
#define ANIMANCER_MANUALMIXERSTATE_GETCHILD_OFFSET UNITYSDK_OFFSET(0x61D39F0)
#define ANIMANCER_MANUALMIXERSTATE_GETDISPLAYKEY_OFFSET UNITYSDK_OFFSET(0x61D0AD0)
#define ANIMANCER_MANUALMIXERSTATE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x61D2760)
#define ANIMANCER_MANUALMIXERSTATE_GETPARAMETERNAME_OFFSET UNITYSDK_OFFSET(0x61D0D00)
#define ANIMANCER_MANUALMIXERSTATE_GETPARAMETERTYPE_OFFSET UNITYSDK_OFFSET(0x61D2FD0)
#define ANIMANCER_MANUALMIXERSTATE_GETPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61D39C0)
#define ANIMANCER_MANUALMIXERSTATE_GETPARENTMIXER_1_OFFSET UNITYSDK_OFFSET(0x61CF910)
#define ANIMANCER_MANUALMIXERSTATE_GETPARENTMIXER_OFFSET UNITYSDK_OFFSET(0x61D1000)
#define ANIMANCER_MANUALMIXERSTATE_GETSYNCHRONIZEDTIMEDETAILS_OFFSET UNITYSDK_OFFSET(0x61D3B60)
#define ANIMANCER_MANUALMIXERSTATE_GETTIMEDETAILS_OFFSET UNITYSDK_OFFSET(0x61D0320)
#define ANIMANCER_MANUALMIXERSTATE_GET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61CFC70)
#define ANIMANCER_MANUALMIXERSTATE_GET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x61D3A60)
#define ANIMANCER_MANUALMIXERSTATE_GET_AVERAGEVELOCITY_OFFSET UNITYSDK_OFFSET(0x61D0990)
#define ANIMANCER_MANUALMIXERSTATE_GET_CHILDCAPACITY_OFFSET UNITYSDK_OFFSET(0x61D0100)
#define ANIMANCER_MANUALMIXERSTATE_GET_CHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x61D39B0)
#define ANIMANCER_MANUALMIXERSTATE_GET_CHILDSTATES_OFFSET UNITYSDK_OFFSET(0x61D3110)
#define ANIMANCER_MANUALMIXERSTATE_GET_CLIP_OFFSET UNITYSDK_OFFSET(0x61D1770)
#define ANIMANCER_MANUALMIXERSTATE_GET_DEFAULTCHILDCAPACITY_OFFSET UNITYSDK_OFFSET(0x61D0D60)
#define ANIMANCER_MANUALMIXERSTATE_GET_ISLOOPING_OFFSET UNITYSDK_OFFSET(0x61CFF50)
#define ANIMANCER_MANUALMIXERSTATE_GET_KEEPCHILDRENCONNECTED_OFFSET UNITYSDK_OFFSET(0x61CFC80)
#define ANIMANCER_MANUALMIXERSTATE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x61D0490)
#define ANIMANCER_MANUALMIXERSTATE_GET_MINIMUMSYNCHRONIZECHILDRENWEIGHT_OFFSET UNITYSDK_OFFSET(0x61CEE00)
#define ANIMANCER_MANUALMIXERSTATE_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x61D10C0)
#define ANIMANCER_MANUALMIXERSTATE_GET_RAWTIME_OFFSET UNITYSDK_OFFSET(0x61D3A70)
#define ANIMANCER_MANUALMIXERSTATE_GET_SYNCHRONIZEDCHILDCOUNT_OFFSET UNITYSDK_OFFSET(0x61D0CF0)
#define ANIMANCER_MANUALMIXERSTATE_GET_SYNCHRONIZEDCHILDREN_OFFSET UNITYSDK_OFFSET(0x61D2F70)
#define ANIMANCER_MANUALMIXERSTATE_GET_SYNCHRONIZENEWCHILDREN_OFFSET UNITYSDK_OFFSET(0x61D3A30)
#define ANIMANCER_MANUALMIXERSTATE_GET_WEIGHTSAREDIRTY_OFFSET UNITYSDK_OFFSET(0x61D3010)
#define ANIMANCER_MANUALMIXERSTATE_INDEXOF_OFFSET UNITYSDK_OFFSET(0x61D1910)
#define ANIMANCER_MANUALMIXERSTATE_INITIALIZESYNCHRONIZEDCHILDREN_OFFSET UNITYSDK_OFFSET(0x61D3020)
#define ANIMANCER_MANUALMIXERSTATE_ISCHILDOF_OFFSET UNITYSDK_OFFSET(0x61CF9E0)
#define ANIMANCER_MANUALMIXERSTATE_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x61D29F0)
#define ANIMANCER_MANUALMIXERSTATE_MOVETIME_OFFSET UNITYSDK_OFFSET(0x61D2D50)
#define ANIMANCER_MANUALMIXERSTATE_NORMALIZEDURATIONS_OFFSET UNITYSDK_OFFSET(0x61CFA70)
#define ANIMANCER_MANUALMIXERSTATE_NORMALIZEWEIGHTS_OFFSET UNITYSDK_OFFSET(0x61A8FE0)
#define ANIMANCER_MANUALMIXERSTATE_ONADDCHILD_OFFSET UNITYSDK_OFFSET(0x61CFFD0)
#define ANIMANCER_MANUALMIXERSTATE_ONCHILDCAPACITYCHANGED_OFFSET UNITYSDK_OFFSET(0x61D0AC0)
#define ANIMANCER_MANUALMIXERSTATE_ONREMOVECHILD_OFFSET UNITYSDK_OFFSET(0x61D2310)
#define ANIMANCER_MANUALMIXERSTATE_ONSETISPLAYING_OFFSET UNITYSDK_OFFSET(0x61D1780)
#define ANIMANCER_MANUALMIXERSTATE_RECALCULATEWEIGHTS_OFFSET UNITYSDK_OFFSET(0x61D06C0)
#define ANIMANCER_MANUALMIXERSTATE_REMOVE_1_OFFSET UNITYSDK_OFFSET(0x61CFBF0)
#define ANIMANCER_MANUALMIXERSTATE_REMOVE_OFFSET UNITYSDK_OFFSET(0x61CFB50)
#define ANIMANCER_MANUALMIXERSTATE_SETCHILDRENTIME_OFFSET UNITYSDK_OFFSET(0x61D2EA0)
#define ANIMANCER_MANUALMIXERSTATE_SETPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x61D0D90)
#define ANIMANCER_MANUALMIXERSTATE_SET_1_OFFSET UNITYSDK_OFFSET(0x61CFC90)
#define ANIMANCER_MANUALMIXERSTATE_SET_2_OFFSET UNITYSDK_OFFSET(0x61D1300)
#define ANIMANCER_MANUALMIXERSTATE_SET_3_OFFSET UNITYSDK_OFFSET(0x61D1520)
#define ANIMANCER_MANUALMIXERSTATE_SET_APPLYANIMATORIK_OFFSET UNITYSDK_OFFSET(0x61D18A0)
#define ANIMANCER_MANUALMIXERSTATE_SET_APPLYFOOTIK_OFFSET UNITYSDK_OFFSET(0x61CFD30)
#define ANIMANCER_MANUALMIXERSTATE_SET_CHILDCAPACITY_OFFSET UNITYSDK_OFFSET(0x61D0120)
#define ANIMANCER_MANUALMIXERSTATE_SET_CHILDSTATES_OFFSET UNITYSDK_OFFSET(0x61D1880)
#define ANIMANCER_MANUALMIXERSTATE_SET_DEFAULTCHILDCAPACITY_OFFSET UNITYSDK_OFFSET(0x61D0D30)
#define ANIMANCER_MANUALMIXERSTATE_SET_MINIMUMSYNCHRONIZECHILDRENWEIGHT_OFFSET UNITYSDK_OFFSET(0x61D3D20)
#define ANIMANCER_MANUALMIXERSTATE_SET_OFFSET UNITYSDK_OFFSET(0x61CEE30)
#define ANIMANCER_MANUALMIXERSTATE_SET_RAWTIME_OFFSET UNITYSDK_OFFSET(0x61D3120)
#define ANIMANCER_MANUALMIXERSTATE_SET_SYNCHRONIZEDCHILDREN_OFFSET UNITYSDK_OFFSET(0x61D0880)
#define ANIMANCER_MANUALMIXERSTATE_SET_SYNCHRONIZENEWCHILDREN_OFFSET UNITYSDK_OFFSET(0x61D2D20)
#define ANIMANCER_MANUALMIXERSTATE_SET_WEIGHTSAREDIRTY_OFFSET UNITYSDK_OFFSET(0x61D2D10)
#define ANIMANCER_MANUALMIXERSTATE_SYNCHRONIZEDIRECT_OFFSET UNITYSDK_OFFSET(0x61D10D0)
#define ANIMANCER_MANUALMIXERSTATE_SYNCHRONIZE_OFFSET UNITYSDK_OFFSET(0x61CF220)
#define ANIMANCER_MANUALMIXERSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61D3250)
#define ANIMANCER_MANUALMIXERSTATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x61D1970)
#define ANIMANCER_MANUALMIXERSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x61D2040)
#define ANIMANCER_MANUALMIXERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x61B4DB0)

namespace Animancer
{
	inline static constexpr unsigned int ManualMixerState_TypeDefinitionIndex = 58132;

	class ManualMixerState : public ::Animancer::AnimancerState
	{
	public:
		static ::System::Single* StaticGet__MinimumSynchronizeChildrenWeight_k__BackingField()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ManualMixerState_TypeDefinitionIndex)->GetStaticField(0x2BC, 1);
		}
		static ::System::Int32* StaticGet__DefaultChildCapacity_k__BackingField()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ManualMixerState_TypeDefinitionIndex)->GetStaticField(0x2C0, 1);
		}
		static ::System::Boolean* StaticGet__SynchronizeNewChildren_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ManualMixerState_TypeDefinitionIndex)->GetStaticField(0x2C4, 1);
		}
		::System::Collections::Generic::List_1<::Animancer::AnimancerState*>* _SynchronizedChildren; // 0x78
		::Il2CppArray<::Animancer::AnimancerState*>* _ChildStates_k__BackingField; // 0x80
		::System::Int32 _ChildCount; // 0x88
		::System::Boolean _WeightsAreDirty_k__BackingField; // 0x8C
		::System::Boolean _ApplyFootIK; // 0x8D
		::System::Boolean _ApplyAnimatorIK; // 0x8E

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE__CTOR_OFFSET))(this);
		}

		static ::System::Single get_MinimumSynchronizeChildrenWeight()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_MINIMUMSYNCHRONIZECHILDRENWEIGHT_OFFSET))();
		}

		::System::Void Set(::System::Int32 A49D34EC4D431153, ::Animancer::AnimancerState* E2CEC2A6690E15E9, ::System::Boolean A88C0C7969063BAE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Animancer::AnimancerState*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_OFFSET))(this, A49D34EC4D431153, E2CEC2A6690E15E9, A88C0C7969063BAE);
		}

		::Animancer::AnimancerState* Clone(::Animancer::AnimancerPlayable* BC540AF61DCC47B7)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::AnimancerPlayable*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_CLONE_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void DontSynchronizeChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_DONTSYNCHRONIZECHILDREN_OFFSET))(this);
		}

		::System::Void NormalizeDurations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_NORMALIZEDURATIONS_OFFSET))(this);
		}

		::System::Void Remove(::System::Int32 A49D34EC4D431153, ::System::Boolean AA72C4AE06A9E3C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_REMOVE_OFFSET))(this, A49D34EC4D431153, AA72C4AE06A9E3C7);
		}

		::System::Boolean get_ApplyAnimatorIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_APPLYANIMATORIK_OFFSET))(this);
		}

		::System::Boolean get_KeepChildrenConnected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_KEEPCHILDRENCONNECTED_OFFSET))(this);
		}

		::Animancer::ClipState* Set_1(::System::Int32 A49D34EC4D431153, ::UnityEngine::AnimationClip* EB780E04E31A524D, ::System::Boolean A88C0C7969063BAE)
		{
			return ((::Animancer::ClipState*(*)(::PVOID, ::System::Int32, ::UnityEngine::AnimationClip*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_1_OFFSET))(this, A49D34EC4D431153, EB780E04E31A524D, A88C0C7969063BAE);
		}

		::System::Void set_ApplyFootIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_APPLYFOOTIK_OFFSET))(this, E195662459BB85EA);
		}

		::Animancer::AnimancerState* Add(::Animancer::ITransition* ED6FD90CF2D69CD1)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::Animancer::ITransition*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ADD_OFFSET))(this, ED6FD90CF2D69CD1);
		}

		static ::System::Single CalculateTotalWeight(::Il2CppArray<::Animancer::AnimancerState*>* ED2F79FC9756245E, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Single(*)(::Il2CppArray<::Animancer::AnimancerState*>*, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_CALCULATETOTALWEIGHT_OFFSET))(ED2F79FC9756245E, A8641AFB2F850245);
		}

		::System::Void DisableRemainingStates(::System::Int32 E4593CE658261A9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_DISABLEREMAININGSTATES_OFFSET))(this, E4593CE658261A9E);
		}

		::System::Boolean get_IsLooping()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_ISLOOPING_OFFSET))(this);
		}

		::System::Void OnAddChild(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ONADDCHILD_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void GetTimeDetails(::System::Single& FD30C33101457656, ::System::Single& FD9688540EE13DA6, ::System::Single& A766843D968F3F74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GETTIMEDETAILS_OFFSET))(this, FD30C33101457656, FD9688540EE13DA6, A766843D968F3F74);
		}

		::System::Single get_Length()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_LENGTH_OFFSET))(this);
		}

		::System::Void AddRange(::Il2CppArray<::System::Object*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ADDRANGE_OFFSET))(this, B300C5D496760898);
		}

		::System::Void set_SynchronizedChildren(::Il2CppArray<::Animancer::AnimancerState*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Animancer::AnimancerState*>*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_SYNCHRONIZEDCHILDREN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChildCapacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_CHILDCAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_AverageVelocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_AVERAGEVELOCITY_OFFSET))(this);
		}

		::System::Void Remove_1(::Animancer::AnimancerState* E2CEC2A6690E15E9, ::System::Boolean AA72C4AE06A9E3C7)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_REMOVE_1_OFFSET))(this, E2CEC2A6690E15E9, AA72C4AE06A9E3C7);
		}

		::System::Void OnChildCapacityChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ONCHILDCAPACITYCHANGED_OFFSET))(this);
		}

		::System::String* GetDisplayKey(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::String*(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GETDISPLAYKEY_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void AppendDetails(::System::Text::StringBuilder* A2844BA7B3ADC246, ::System::String* E4ED45A279B62AB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::String*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_APPENDDETAILS_OFFSET))(this, A2844BA7B3ADC246, E4ED45A279B62AB2);
		}

		::System::String* GetParameterName(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GETPARAMETERNAME_OFFSET))(this, A49D34EC4D431153);
		}

		static ::System::Void set_DefaultChildCapacity(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_DEFAULTCHILDCAPACITY_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 get_DefaultChildCapacity()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_DEFAULTCHILDCAPACITY_OFFSET))();
		}

		::System::Void SetParameterValue(::System::Int32 A49D34EC4D431153, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SETPARAMETERVALUE_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Void AddRange_1(::System::Collections::Generic::IList_1<::Animancer::ITransition*>* AF7650D6B9752E77)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::Animancer::ITransition*>*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ADDRANGE_1_OFFSET))(this, AF7650D6B9752E77);
		}

		static ::Animancer::ManualMixerState* GetParentMixer(::Animancer::IPlayableWrapper* B689296A1EA608B3)
		{
			return ((::Animancer::ManualMixerState*(*)(::Animancer::IPlayableWrapper*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GETPARENTMIXER_OFFSET))(B689296A1EA608B3);
		}

		::System::Int32 get_ParameterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_PARAMETERCOUNT_OFFSET))(this);
		}

		::System::Void SynchronizeDirect(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SYNCHRONIZEDIRECT_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::Animancer::AnimancerState* Set_2(::System::Int32 A49D34EC4D431153, ::System::Object* E2CEC2A6690E15E9, ::System::Boolean A88C0C7969063BAE)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_2_OFFSET))(this, A49D34EC4D431153, E2CEC2A6690E15E9, A88C0C7969063BAE);
		}

		::System::Single CalculateRealEffectiveSpeed()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_CALCULATEREALEFFECTIVESPEED_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* get_Clip()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_CLIP_OFFSET))(this);
		}

		::System::Void OnSetIsPlaying()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ONSETISPLAYING_OFFSET))(this);
		}

		::System::Void set_ChildStates(::Il2CppArray<::Animancer::AnimancerState*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Animancer::AnimancerState*>*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_CHILDSTATES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ForceRecalculateWeights()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_FORCERECALCULATEWEIGHTS_OFFSET))(this);
		}

		::System::Void set_ApplyAnimatorIK(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_APPLYANIMATORIK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 IndexOf(::Animancer::AnimancerState* E2CEC2A6690E15E9)
		{
			return ((::System::Int32(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_INDEXOF_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void Synchronize(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SYNCHRONIZE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void DontSynchronize(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_DONTSYNCHRONIZE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void Update(::System::Boolean& E07B14FC7094DF24)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_UPDATE_OFFSET))(this, E07B14FC7094DF24);
		}

		::System::Boolean RecalculateWeights()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_RECALCULATEWEIGHTS_OFFSET))(this);
		}

		::System::Void GatherAnimationClips(::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GATHERANIMATIONCLIPS_OFFSET))(this, B300C5D496760898);
		}

		::System::Void Add_1(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ADD_1_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_DESTROY_OFFSET))(this);
		}

		::System::Void AddRange_2(::System::Collections::Generic::IList_1<::System::Object*>* E72C15F04FA3CC05)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ADDRANGE_2_OFFSET))(this, E72C15F04FA3CC05);
		}

		::System::Void OnRemoveChild(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ONREMOVECHILD_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::Animancer::ClipState* Add_2(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::Animancer::ClipState*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ADD_2_OFFSET))(this, EB780E04E31A524D);
		}

		::System::Int32 get_ChildCapacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_CHILDCAPACITY_OFFSET))(this);
		}

		::System::Void CreatePlayable_1(::UnityEngine::Playables::Playable& E24F2F5AE57FDDE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable&))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_CREATEPLAYABLE_1_OFFSET))(this, E24F2F5AE57FDDE6);
		}

		::Animancer::FastEnumerator_1<::Animancer::AnimancerState*> GetEnumerator()
		{
			return ((::Animancer::FastEnumerator_1<::Animancer::AnimancerState*>(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Void Animancer_ICopyable_Animancer_ManualMixerState__CopyFrom(::Animancer::ManualMixerState* B1D856404709FF2D)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::ManualMixerState*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ANIMANCER_ICOPYABLE_ANIMANCER_MANUALMIXERSTATE__COPYFROM_OFFSET))(this, B1D856404709FF2D);
		}

		::System::Void AddRange_3(::Il2CppArray<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ADDRANGE_3_OFFSET))(this, B300C5D496760898);
		}

		::System::Void set_WeightsAreDirty(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_WEIGHTSAREDIRTY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void set_SynchronizeNewChildren(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_SYNCHRONIZENEWCHILDREN_OFFSET))(E195662459BB85EA);
		}

		::System::Void NormalizeWeights(::System::Single FD30C33101457656)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_NORMALIZEWEIGHTS_OFFSET))(this, FD30C33101457656);
		}

		::System::Void DestroyChildren()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_DESTROYCHILDREN_OFFSET))(this);
		}

		static ::System::Boolean IsChildOf(::Animancer::IPlayableWrapper* E2CEC2A6690E15E9, ::Animancer::IPlayableWrapper* EF161BAA3C9EB0E2)
		{
			return ((::System::Boolean(*)(::Animancer::IPlayableWrapper*, ::Animancer::IPlayableWrapper*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ISCHILDOF_OFFSET))(E2CEC2A6690E15E9, EF161BAA3C9EB0E2);
		}

		::System::Void MoveTime(::System::Double E593720934ACDA9A, ::System::Boolean FEA0E0539269E1B8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_MOVETIME_OFFSET))(this, E593720934ACDA9A, FEA0E0539269E1B8);
		}

		::System::Void SetChildrenTime(::System::Single E195662459BB85EA, ::System::Boolean FEA0E0539269E1B8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SETCHILDRENTIME_OFFSET))(this, E195662459BB85EA, FEA0E0539269E1B8);
		}

		::Il2CppArray<::Animancer::AnimancerState*>* get_SynchronizedChildren()
		{
			return ((::Il2CppArray<::Animancer::AnimancerState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_SYNCHRONIZEDCHILDREN_OFFSET))(this);
		}

		::UnityEngine::AnimatorControllerParameterType GetParameterType(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::AnimatorControllerParameterType(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GETPARAMETERTYPE_OFFSET))(this, A49D34EC4D431153);
		}

		::Animancer::ManualMixerState* GetParentMixer_1()
		{
			return ((::Animancer::ManualMixerState*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GETPARENTMIXER_1_OFFSET))(this);
		}

		::System::Void AddRange_4(::Il2CppArray<::Animancer::ITransition*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Animancer::ITransition*>*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ADDRANGE_4_OFFSET))(this, B300C5D496760898);
		}

		::System::Void AddRange_5(::System::Collections::Generic::IList_1<::UnityEngine::AnimationClip*>* B300C5D496760898)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::UnityEngine::AnimationClip*>*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ADDRANGE_5_OFFSET))(this, B300C5D496760898);
		}

		::System::Boolean get_WeightsAreDirty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_WEIGHTSAREDIRTY_OFFSET))(this);
		}

		::System::Void EnsureRemainingChildCapacity(::System::Int32 F622889F957D1527)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ENSUREREMAININGCHILDCAPACITY_OFFSET))(this, F622889F957D1527);
		}

		::Animancer::AnimancerState* Add_3(::System::Object* E2CEC2A6690E15E9)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ADD_3_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::System::Void InitializeSynchronizedChildren(::Il2CppArray<::System::Boolean>* E20A784B07CCDB47)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_INITIALIZESYNCHRONIZEDCHILDREN_OFFSET))(this, E20A784B07CCDB47);
		}

		::Il2CppArray<::Animancer::AnimancerState*>* get_ChildStates()
		{
			return ((::Il2CppArray<::Animancer::AnimancerState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_CHILDSTATES_OFFSET))(this);
		}

		::System::Boolean IsSynchronized(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_ISSYNCHRONIZED_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void set_RawTime(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_RAWTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_ChildCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_CHILDCOUNT_OFFSET))(this);
		}

		::System::Object* GetParameterValue(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GETPARAMETERVALUE_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 get_SynchronizedChildCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_SYNCHRONIZEDCHILDCOUNT_OFFSET))(this);
		}

		::Animancer::AnimancerState* GetChild(::System::Int32 A49D34EC4D431153)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GETCHILD_OFFSET))(this, A49D34EC4D431153);
		}

		::Animancer::AnimancerState* Set_3(::System::Int32 A49D34EC4D431153, ::Animancer::ITransition* ED6FD90CF2D69CD1, ::System::Boolean A88C0C7969063BAE)
		{
			return ((::Animancer::AnimancerState*(*)(::PVOID, ::System::Int32, ::Animancer::ITransition*, ::System::Boolean))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_3_OFFSET))(this, A49D34EC4D431153, ED6FD90CF2D69CD1, A88C0C7969063BAE);
		}

		static ::System::Boolean get_SynchronizeNewChildren()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_SYNCHRONIZENEWCHILDREN_OFFSET))();
		}

		::System::Boolean get_ApplyFootIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_APPLYFOOTIK_OFFSET))(this);
		}

		::System::Double get_RawTime()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GET_RAWTIME_OFFSET))(this);
		}

		::System::Void ApplySynchronizeChildren(::System::Boolean& E07B14FC7094DF24)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_APPLYSYNCHRONIZECHILDREN_OFFSET))(this, E07B14FC7094DF24);
		}

		static ::System::Void set_MinimumSynchronizeChildrenWeight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_SET_MINIMUMSYNCHRONIZECHILDRENWEIGHT_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean GetSynchronizedTimeDetails(::System::Single& FD30C33101457656, ::System::Single& FD9688540EE13DA6, ::System::Single& A766843D968F3F74)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + ANIMANCER_MANUALMIXERSTATE_GETSYNCHRONIZEDTIMEDETAILS_OFFSET))(this, FD30C33101457656, FD9688540EE13DA6, A766843D968F3F74);
		}
	};
}
